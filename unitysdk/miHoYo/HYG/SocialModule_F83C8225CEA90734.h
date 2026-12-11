#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerDecideGatherRsp; }
namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_F83C8225CEA90734_E96416E39F6C1EEC_OFFSET UNITYSDK_OFFSET(0xAE99E40)
#define MIHOYO_HYG_SOCIALMODULE_F83C8225CEA90734__CTOR_OFFSET UNITYSDK_OFFSET(0xAE82530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_F83C8225CEA90734_TypeDefinitionIndex = 5527;

	class SocialModule_F83C8225CEA90734 : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::Boolean A12FC6C3D439E49E; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F83C8225CEA90734__CTOR_OFFSET))(this);
		}

		::System::Void E96416E39F6C1EEC(::Proto::PlayerDecideGatherRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F83C8225CEA90734_E96416E39F6C1EEC_OFFSET))(this, B211F7802949BF11);
		}
	};
}
