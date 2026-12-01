#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoEffectPluginAttachToCamera; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define OOMPNCCICIF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15E2BE20)
#define OOMPNCCICIF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15E2BAC0)
#define OOMPNCCICIF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15E2BEB0)
#define OOMPNCCICIF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15E2B870)
#define OOMPNCCICIF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15E2BBA0)
#define OOMPNCCICIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E2BB10)
#define OOMPNCCICIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15E2BB90)

inline static constexpr unsigned int OOMPNCCICIF_TypeDefinitionIndex = 64121;

class OOMPNCCICIF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xBD; // 0x0
	::System::String* KNMIABCMLNO; // 0x48
	::UnityEngine::Transform* OLACMPELALN; // 0x50
	::UnityEngine::Vector3 KCPKFJLPFAC; // 0x58
	::System::Boolean BKECNDAFHPF; // 0x64
	::System::Boolean PECCPKICHLB; // 0x65
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 BABBCCJAFCF; // 0x68
	::UnityEngine::Vector3 KJMCEMGPABL; // 0x74

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOMPNCCICIF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMPNCCICIF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMPNCCICIF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMPNCCICIF_GETCLASSID_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::MonoEffectPluginAttachToCamera* DLNBLNMKIMH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginAttachToCamera*))((::PBYTE)hIl2Cpp + OOMPNCCICIF_PJPMNEMEHCJ_OFFSET))(this, DLNBLNMKIMH);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMPNCCICIF_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::OOMPNCCICIF* GNKOMIEMKDG()
	{
		return ((::OOMPNCCICIF*(*)())((::PBYTE)hIl2Cpp + OOMPNCCICIF_GNKOMIEMKDG_OFFSET))();
	}
};
