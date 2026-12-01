#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EMACEHLLLCP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19B8E9A0)
#define EMACEHLLLCP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19B90460)
#define EMACEHLLLCP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19B8EE40)
#define EMACEHLLLCP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B900E0)

inline static constexpr unsigned int EMACEHLLLCP_TypeDefinitionIndex = 76615;

class EMACEHLLLCP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HGMKCBOOPHO; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30
	::PALBHFKANAL_1<::System::String*>* IOLOFDDCNMB; // 0x38
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* CEKBMACIADK; // 0x40
	::KLEAOGNADDK* CBJNDANFJDA; // 0x48
	::PALBHFKANAL_1<::System::Int32>* OPOODPADDCF; // 0x50
	::PALBHFKANAL_1<::System::Single>* FGKKJJDIGCM; // 0x58
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JNAHEDCBKPA; // 0x60
	::PALBHFKANAL_1<::UnityEngine::Vector3>* DDMCECAFIGD; // 0x68
	::KLEAOGNADDK* KMAKIIDNEFP; // 0x70
	::PALBHFKANAL_1<::System::Single>* CAOCADHLMGC; // 0x78
	::AHNJBNDLOOC* NKHFBADFAPC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACEHLLLCP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACEHLLLCP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMACEHLLLCP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACEHLLLCP_BNAEBGCGAEL_OFFSET))(this);
	}
};
