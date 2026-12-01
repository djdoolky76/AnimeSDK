#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOFIFHCGOAC.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/KLGDAGNCMGB.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define BINCDPGPDDI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x80BEF0)
#define BINCDPGPDDI_CHLHDACEJCG_OFFSET UNITYSDK_OFFSET(0x80BF30)
#define BINCDPGPDDI_CMPDCJELAPP_OFFSET UNITYSDK_OFFSET(0x80C0E0)
#define BINCDPGPDDI_IJJFBIMIPBJ_OFFSET UNITYSDK_OFFSET(0x80BF10)
#define BINCDPGPDDI_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define BINCDPGPDDI_JMDDEGJBEFF_OFFSET UNITYSDK_OFFSET(0x80BFE0)
#define BINCDPGPDDI_LKLJGCNLMIO_OFFSET UNITYSDK_OFFSET(0x80C040)
#define BINCDPGPDDI_NHGDCDNNONN_OFFSET UNITYSDK_OFFSET(0x80C0B0)
#define BINCDPGPDDI__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A80A20)

inline static constexpr unsigned int BINCDPGPDDI_TypeDefinitionIndex = 76370;

struct alignas(4) BINCDPGPDDI
{
	static ::System::Boolean* StaticGet_OLMJBJANFNF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BINCDPGPDDI_TypeDefinitionIndex)->GetStaticField(0x11E40);
	}
	::BOFIFHCGOAC JEGCLGBHDLL; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BINCDPGPDDI__CCTOR_OFFSET))();
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_BHPEICEOEGE_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform IJJFBIMIPBJ()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_IJJFBIMIPBJ_OFFSET))(this);
	}

	::System::Boolean CHLHDACEJCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_CHLHDACEJCG_OFFSET))(this);
	}

	::System::Void JMDDEGJBEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_JMDDEGJBEFF_OFFSET))(this);
	}

	::KLGDAGNCMGB LKLJGCNLMIO()
	{
		return ((::KLGDAGNCMGB(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_LKLJGCNLMIO_OFFSET))(this);
	}

	::System::Boolean NHGDCDNNONN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_NHGDCDNNONN_OFFSET))(this);
	}

	::MoleMole::EntityHandle CMPDCJELAPP()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BINCDPGPDDI_CMPDCJELAPP_OFFSET))(this);
	}
};
