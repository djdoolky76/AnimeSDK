#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::HYGCamera { class CameraPredictProtectConfig; }
namespace miHoYo::HYG::HYGCamera { class PredictProtectConfig; }
namespace miHoYo::HYG::HYGCamera { class ProtectPushRecoverConfig; }

#define E70C588A568A9BAB_A0773FFDE35C6068_OFFSET UNITYSDK_OFFSET(0xD279930)
#define E70C588A568A9BAB_B0DBCDD3DF1639C1_OFFSET UNITYSDK_OFFSET(0xD2799D0)
#define E70C588A568A9BAB_B279DF9153795EAB_OFFSET UNITYSDK_OFFSET(0xD2795E0)
#define E70C588A568A9BAB_BEF5A4316D141230_OFFSET UNITYSDK_OFFSET(0xD279760)
#define E70C588A568A9BAB_BF340B99FF0F82A0_OFFSET UNITYSDK_OFFSET(0xD2798F0)
#define E70C588A568A9BAB_E09F83059C72809F_OFFSET UNITYSDK_OFFSET(0xD279610)
#define E70C588A568A9BAB_E53575C65D1C2CA4_OFFSET UNITYSDK_OFFSET(0xD279790)
#define E70C588A568A9BAB_EE98CC9EE95380D7_OFFSET UNITYSDK_OFFSET(0xD279840)
#define E70C588A568A9BAB_F1F1A459AA742024_OFFSET UNITYSDK_OFFSET(0xD279A00)
#define E70C588A568A9BAB_FB8D09CF5E70C918_OFFSET UNITYSDK_OFFSET(0xD279AA0)
#define E70C588A568A9BAB_FC95A8A83D42A4BE_OFFSET UNITYSDK_OFFSET(0xD2796B0)
#define E70C588A568A9BAB__CTOR_OFFSET UNITYSDK_OFFSET(0xD279920)

inline static constexpr unsigned int E70C588A568A9BAB_TypeDefinitionIndex = 17793;

class E70C588A568A9BAB : public ::System::Object
{
public:
	::miHoYo::HYG::HYGCamera::PredictProtectConfig* A3B8526A8DB71C02; // 0x10
	::miHoYo::HYG::HYGCamera::ProtectPushRecoverConfig* FD151155658BE924; // 0x18
	::miHoYo::HYG::HYGCamera::CameraPredictProtectConfig* FC5DBCD28652AF26; // 0x20
	::System::Boolean A26A06B68AE53A00; // 0x28
	::System::Boolean E612A4319C9051A4; // 0x29
	::System::Boolean E87552509108658D; // 0x2A
	::System::Boolean A59E8A02B79A9B4B; // 0x2B
	::System::Boolean FC74D17E645F8847; // 0x2C
	::System::Boolean AF49DD39A420624E; // 0x2D

	::System::Void _ctor(::miHoYo::HYG::HYGCamera::CameraPredictProtectConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraPredictProtectConfig*))((::PBYTE)hIl2Cpp + E70C588A568A9BAB__CTOR_OFFSET))(this, F060E33C3417F783);
	}

	::miHoYo::HYG::HYGCamera::ProtectPushRecoverConfig* B279DF9153795EAB()
	{
		return ((::miHoYo::HYG::HYGCamera::ProtectPushRecoverConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_B279DF9153795EAB_OFFSET))(this);
	}

	::System::Void E09F83059C72809F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_E09F83059C72809F_OFFSET))(this);
	}

	::System::Void FC95A8A83D42A4BE(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_FC95A8A83D42A4BE_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::HYGCamera::PredictProtectConfig* BEF5A4316D141230()
	{
		return ((::miHoYo::HYG::HYGCamera::PredictProtectConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_BEF5A4316D141230_OFFSET))(this);
	}

	::System::Void E53575C65D1C2CA4(::miHoYo::HYG::HYGCamera::PredictProtectConfig* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::PredictProtectConfig*))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_E53575C65D1C2CA4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EE98CC9EE95380D7(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_EE98CC9EE95380D7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BF340B99FF0F82A0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_BF340B99FF0F82A0_OFFSET))(this);
	}

	::System::Void A0773FFDE35C6068()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_A0773FFDE35C6068_OFFSET))(this);
	}

	::System::Boolean B0DBCDD3DF1639C1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_B0DBCDD3DF1639C1_OFFSET))(this);
	}

	::System::Void F1F1A459AA742024()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_F1F1A459AA742024_OFFSET))(this);
	}

	::System::Void FB8D09CF5E70C918(::miHoYo::HYG::HYGCamera::ProtectPushRecoverConfig* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::ProtectPushRecoverConfig*))((::PBYTE)hIl2Cpp + E70C588A568A9BAB_FB8D09CF5E70C918_OFFSET))(this, E195662459BB85EA);
	}
};
