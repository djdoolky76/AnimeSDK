#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/EffectBindMode.h"

namespace UnityEngine { class Transform; }

#define FF69A443B2AA7169_A0AB2E80DE819E9B_OFFSET UNITYSDK_OFFSET(0xC214AF0)
#define FF69A443B2AA7169_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC214C80)
#define FF69A443B2AA7169__CTOR_OFFSET UNITYSDK_OFFSET(0xC214D90)

inline static constexpr unsigned int FF69A443B2AA7169_TypeDefinitionIndex = 11987;

class FF69A443B2AA7169 : public ::System::Object
{
public:
	::UnityEngine::Transform* EB5507E6CA5D3B17; // 0x10
	::UnityEngine::Transform* F08C350449F3D966; // 0x18
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x20
	::System::Boolean F84655BA20D42910; // 0x2C
	::System::Boolean EAF6390683628FDE; // 0x2D
	::miHoYo::HYG::EffectBindMode BAD632FE75B87771; // 0x2E
	::System::Boolean F3FEC288E48FF90C; // 0x2F
	::UnityEngine::Quaternion F4C7D247EFCF8BA4; // 0x30
	::UnityEngine::Vector3 A8B3340B59C30FCE; // 0x40
	::System::UInt32 A2DB238126E42D57; // 0x4C
	::miHoYo::HYG::Entities::Entity E4BA836BA8CC972D; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF69A443B2AA7169__CTOR_OFFSET))(this);
	}

	::System::Void A0AB2E80DE819E9B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF69A443B2AA7169_A0AB2E80DE819E9B_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF69A443B2AA7169_F9F7B2FD87445509_OFFSET))(this);
	}
};
