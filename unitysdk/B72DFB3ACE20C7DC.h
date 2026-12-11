#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkGameObj;
class E8861DDC3465F8BC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio::Config { class BaseAudioProbeConfig; }
namespace miHoYo::HYG::Audio::Config { class ListenerAudioConfig_GeneralListenerConfiguration; }

#define B72DFB3ACE20C7DC_A00ACF8F549BE8C9_OFFSET UNITYSDK_OFFSET(0xC56B140)
#define B72DFB3ACE20C7DC_AB85BF19AC5B426B_OFFSET UNITYSDK_OFFSET(0xC56B920)
#define B72DFB3ACE20C7DC_B6DDCBD875E2EF1C_OFFSET UNITYSDK_OFFSET(0xC56AB60)
#define B72DFB3ACE20C7DC_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xC56BAA0)
#define B72DFB3ACE20C7DC_E762445381D3F3B6_OFFSET UNITYSDK_OFFSET(0xC56B2C0)
#define B72DFB3ACE20C7DC_E80D9EAA694A7161_OFFSET UNITYSDK_OFFSET(0xC56AA10)
#define B72DFB3ACE20C7DC_F60A6690F913D2F4_OFFSET UNITYSDK_OFFSET(0xC56AE00)
#define B72DFB3ACE20C7DC_FE35E00134935FA4_OFFSET UNITYSDK_OFFSET(0xC56A850)
#define B72DFB3ACE20C7DC_FF3A8E32DCFB2EE3_OFFSET UNITYSDK_OFFSET(0xC56B590)
#define B72DFB3ACE20C7DC__CTOR_OFFSET UNITYSDK_OFFSET(0xC56ADA0)

inline static constexpr unsigned int B72DFB3ACE20C7DC_TypeDefinitionIndex = 13206;

class B72DFB3ACE20C7DC : public ::System::Object
{
public:
	static ::B72DFB3ACE20C7DC** StaticGet_BB69D094D23CE0D9()
	{
		return (::B72DFB3ACE20C7DC**)Il2CppClass::FromTypeDefinitionIndex(B72DFB3ACE20C7DC_TypeDefinitionIndex)->GetStaticField(0xF648, 2);
	}
	::UnityEngine::GameObject* FB45C31D01B2A4AF; // 0x10
	::AkGameObj* E5AFF3AC7A512956; // 0x18
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig*, ::E8861DDC3465F8BC*>* BAD449736DD33194; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC__CTOR_OFFSET))(this);
	}

	::System::Boolean FE35E00134935FA4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_FE35E00134935FA4_OFFSET))(this);
	}

	::E8861DDC3465F8BC* E80D9EAA694A7161(::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig* F060E33C3417F783, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration* BD4C628865EA3F2C)
	{
		return ((::E8861DDC3465F8BC*(*)(::PVOID, ::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig*, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration*))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_E80D9EAA694A7161_OFFSET))(this, F060E33C3417F783, BD4C628865EA3F2C);
	}

	::E8861DDC3465F8BC* B6DDCBD875E2EF1C(::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig* F060E33C3417F783, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration* BD4C628865EA3F2C)
	{
		return ((::E8861DDC3465F8BC*(*)(::PVOID, ::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig*, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration*))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_B6DDCBD875E2EF1C_OFFSET))(this, F060E33C3417F783, BD4C628865EA3F2C);
	}

	::System::Void F60A6690F913D2F4(::UnityEngine::GameObject* BE9F5D23CCD1D593)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_F60A6690F913D2F4_OFFSET))(this, BE9F5D23CCD1D593);
	}

	::System::Void A00ACF8F549BE8C9(::UnityEngine::GameObject* BE9F5D23CCD1D593)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_A00ACF8F549BE8C9_OFFSET))(this, BE9F5D23CCD1D593);
	}

	::System::Void E762445381D3F3B6(::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig*))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_E762445381D3F3B6_OFFSET))(this, F060E33C3417F783);
	}

	::UnityEngine::Vector3 FF3A8E32DCFB2EE3(::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig* F060E33C3417F783, ::System::Boolean A03009D04ABD2A75)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Audio::Config::BaseAudioProbeConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_FF3A8E32DCFB2EE3_OFFSET))(this, F060E33C3417F783, A03009D04ABD2A75);
	}

	::System::Void AB85BF19AC5B426B(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_AB85BF19AC5B426B_OFFSET))(this, E9B0D312D0999C8E);
	}

	static ::B72DFB3ACE20C7DC* BF47388B863C3301()
	{
		return ((::B72DFB3ACE20C7DC*(*)())((::PBYTE)hIl2Cpp + B72DFB3ACE20C7DC_BF47388B863C3301_OFFSET))();
	}
};
