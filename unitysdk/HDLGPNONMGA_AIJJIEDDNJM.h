#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIIDPCHKCAD.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define HDLGPNONMGA_AIJJIEDDNJM_EEPOEHOBFGN_OFFSET UNITYSDK_OFFSET(0x15FEEDD0)
#define HDLGPNONMGA_AIJJIEDDNJM_FIDOKACMLEC_OFFSET UNITYSDK_OFFSET(0x15FEE990)
#define HDLGPNONMGA_AIJJIEDDNJM_INBDGBEIHCJ_OFFSET UNITYSDK_OFFSET(0x15FEE1B0)
#define HDLGPNONMGA_AIJJIEDDNJM_JODBMOLHALH_OFFSET UNITYSDK_OFFSET(0x15FEEB70)
#define HDLGPNONMGA_AIJJIEDDNJM_KOPNJLNFKAG_OFFSET UNITYSDK_OFFSET(0x15FEE380)
#define HDLGPNONMGA_AIJJIEDDNJM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FEE0A0)

inline static constexpr unsigned int HDLGPNONMGA_AIJJIEDDNJM_TypeDefinitionIndex = 56895;

class HDLGPNONMGA_AIJJIEDDNJM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Type*>* MHAHEIHBPIB; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::HIIDPCHKCAD>* CHNIIGJGLKB; // 0x18

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::HIIDPCHKCAD, ::System::Object*>* ANCJDDLNGIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::HIIDPCHKCAD, ::System::Object*>*))((::PBYTE)hIl2Cpp + HDLGPNONMGA_AIJJIEDDNJM__CTOR_OFFSET))(this, ANCJDDLNGIN);
	}

	::System::Boolean FIDOKACMLEC(::UnityEngine::Object*& CNHPNNIPGFI, ::HIIDPCHKCAD& HDABBCCMBLD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Object*&, ::HIIDPCHKCAD&))((::PBYTE)hIl2Cpp + HDLGPNONMGA_AIJJIEDDNJM_FIDOKACMLEC_OFFSET))(this, CNHPNNIPGFI, HDABBCCMBLD);
	}

	::UnityEngine::Object* JODBMOLHALH(::UnityEngine::GameObject* GMMOMGHMCJI, ::HIIDPCHKCAD& HDABBCCMBLD)
	{
		return ((::UnityEngine::Object*(*)(::PVOID, ::UnityEngine::GameObject*, ::HIIDPCHKCAD&))((::PBYTE)hIl2Cpp + HDLGPNONMGA_AIJJIEDDNJM_JODBMOLHALH_OFFSET))(this, GMMOMGHMCJI, HDABBCCMBLD);
	}

	::System::Void KOPNJLNFKAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLGPNONMGA_AIJJIEDDNJM_KOPNJLNFKAG_OFFSET))(this);
	}

	::HIIDPCHKCAD EEPOEHOBFGN(::UnityEngine::Object* CNHPNNIPGFI)
	{
		return ((::HIIDPCHKCAD(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + HDLGPNONMGA_AIJJIEDDNJM_EEPOEHOBFGN_OFFSET))(this, CNHPNNIPGFI);
	}

	::System::Void INBDGBEIHCJ(::System::Collections::Generic::Dictionary_2<::HIIDPCHKCAD, ::System::Object*>* ANCJDDLNGIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::HIIDPCHKCAD, ::System::Object*>*))((::PBYTE)hIl2Cpp + HDLGPNONMGA_AIJJIEDDNJM_INBDGBEIHCJ_OFFSET))(this, ANCJDDLNGIN);
	}
};
