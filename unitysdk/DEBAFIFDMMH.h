#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Cameras/BangbooAdjustmentCameraOverriddenConfig.h"

#define DEBAFIFDMMH_KMPCGKOOFEH_OFFSET UNITYSDK_OFFSET(0x1AE5D030)
#define DEBAFIFDMMH_KPNOGMDKEEP_OFFSET UNITYSDK_OFFSET(0x1AE5CE80)
#define DEBAFIFDMMH_OEHOMPBEHIO_OFFSET UNITYSDK_OFFSET(0x1AE5CF70)
#define DEBAFIFDMMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE5CE40)
#define DEBAFIFDMMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5CE30)

inline static constexpr unsigned int DEBAFIFDMMH_TypeDefinitionIndex = 81817;

class DEBAFIFDMMH : public ::System::Object
{
public:
	static ::DEBAFIFDMMH** StaticGet_IPOGONNLEIC()
	{
		return (::DEBAFIFDMMH**)Il2CppClass::FromTypeDefinitionIndex(DEBAFIFDMMH_TypeDefinitionIndex)->GetStaticField(0x48E50);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBAFIFDMMH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEBAFIFDMMH__CCTOR_OFFSET))();
	}

	::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig KPNOGMDKEEP(::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig PCFDCCAFEGO, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig MDIDIAOPKEI, ::System::Single INEFLHAIBOH)
	{
		return ((::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig(*)(::PVOID, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig, ::System::Single))((::PBYTE)hIl2Cpp + DEBAFIFDMMH_KPNOGMDKEEP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, INEFLHAIBOH);
	}

	::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig OEHOMPBEHIO(::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig GOGJODBCPHH, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig LFNGCGMMHGK)
	{
		return ((::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig(*)(::PVOID, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig))((::PBYTE)hIl2Cpp + DEBAFIFDMMH_OEHOMPBEHIO_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
	}

	::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig KMPCGKOOFEH(::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig HNKPIJBBEMN)
	{
		return ((::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig(*)(::PVOID, ::MoleMole::Cameras::BangbooAdjustmentCameraOverriddenConfig))((::PBYTE)hIl2Cpp + DEBAFIFDMMH_KMPCGKOOFEH_OFFSET))(this, HNKPIJBBEMN);
	}
};
