#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF8B21A2734C2540_B7D6FE3E1AF3CC8A_OFFSET UNITYSDK_OFFSET(0xC079C60)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF8B21A2734C2540_FFAAD2210ECE5861_OFFSET UNITYSDK_OFFSET(0xC079CB0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF8B21A2734C2540__CTOR_OFFSET UNITYSDK_OFFSET(0xC0674F0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_AF8B21A2734C2540_TypeDefinitionIndex = 11391;

	class AlbumManager_AF8B21A2734C2540 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x18
		::System::UInt32 F020CA38EE957543; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF8B21A2734C2540__CTOR_OFFSET))(this);
		}

		::System::Void B7D6FE3E1AF3CC8A(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF8B21A2734C2540_B7D6FE3E1AF3CC8A_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
		}

		::System::Boolean FFAAD2210ECE5861()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_AF8B21A2734C2540_FFAAD2210ECE5861_OFFSET))(this);
		}
	};
}
