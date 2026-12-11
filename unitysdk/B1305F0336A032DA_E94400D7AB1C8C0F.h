#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG::Audio { class AudioRoomColliderTracker; }

#define B1305F0336A032DA_E94400D7AB1C8C0F_A2CD63174187A450_OFFSET UNITYSDK_OFFSET(0xBD8E680)
#define B1305F0336A032DA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xBD8E630)
#define B1305F0336A032DA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xBD8E670)

inline static constexpr unsigned int B1305F0336A032DA_E94400D7AB1C8C0F_TypeDefinitionIndex = 10736;

class B1305F0336A032DA_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::miHoYo::HYG::Audio::AudioRoomColliderTracker*>** StaticGet_B583001C800CC60F()
	{
		return (::System::Comparison_1<::miHoYo::HYG::Audio::AudioRoomColliderTracker*>**)Il2CppClass::FromTypeDefinitionIndex(B1305F0336A032DA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD190, 2);
	}
	static ::B1305F0336A032DA_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::B1305F0336A032DA_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(B1305F0336A032DA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xD198, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1305F0336A032DA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1305F0336A032DA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 A2CD63174187A450(::miHoYo::HYG::Audio::AudioRoomColliderTracker* F462F3258057AC42, ::miHoYo::HYG::Audio::AudioRoomColliderTracker* FC0F5E5C5A7EE448)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Audio::AudioRoomColliderTracker*, ::miHoYo::HYG::Audio::AudioRoomColliderTracker*))((::PBYTE)hIl2Cpp + B1305F0336A032DA_E94400D7AB1C8C0F_A2CD63174187A450_OFFSET))(this, F462F3258057AC42, FC0F5E5C5A7EE448);
	}
};
