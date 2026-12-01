#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define BJFGIBKACIN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x177AE260)
#define BJFGIBKACIN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x177AEAC0)
#define BJFGIBKACIN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177AE4C0)
#define BJFGIBKACIN__CTOR_OFFSET UNITYSDK_OFFSET(0x177AE900)

inline static constexpr unsigned int BJFGIBKACIN_TypeDefinitionIndex = 53714;

class BJFGIBKACIN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* BJKDLICCEGA; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::UnityEngine::Vector3>* OPOFDMMLMAN; // 0x30
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJFGIBKACIN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJFGIBKACIN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BJFGIBKACIN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJFGIBKACIN_BNAEBGCGAEL_OFFSET))(this);
	}
};
