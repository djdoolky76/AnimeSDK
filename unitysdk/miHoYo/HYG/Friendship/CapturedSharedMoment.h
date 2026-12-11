#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Album { class MomentPhoto; }

#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xAB93AB0)
#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAB93AA0)
#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_MOMENTID_OFFSET UNITYSDK_OFFSET(0xAB93A60)
#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_PHOTO_OFFSET UNITYSDK_OFFSET(0xAB93A80)
#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xAB93A70)
#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_KEY_OFFSET UNITYSDK_OFFSET(0xAB93A50)
#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_MOMENTID_OFFSET UNITYSDK_OFFSET(0xAB93A90)
#define MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_PHOTO_OFFSET UNITYSDK_OFFSET(0xAB93A40)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int CapturedSharedMoment_TypeDefinitionIndex = 4364;

	struct alignas(8) CapturedSharedMoment
	{
		::System::Int32 _Key_k__BackingField; // 0x10
		::System::UInt32 _MomentId_k__BackingField; // 0x14
		::miHoYo::HYG::Album::MomentPhoto* _Photo_k__BackingField; // 0x18
		::System::String* _Description_k__BackingField; // 0x20

		::System::Void set_Photo(::miHoYo::HYG::Album::MomentPhoto* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Album::MomentPhoto*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_PHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MomentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_MOMENTID_OFFSET))(this);
		}

		::System::Void set_Description(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_DESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Album::MomentPhoto* get_Photo()
		{
			return ((::miHoYo::HYG::Album::MomentPhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_PHOTO_OFFSET))(this);
		}

		::System::Void set_MomentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_SET_MOMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Key()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_CAPTUREDSHAREDMOMENT_GET_DESCRIPTION_OFFSET))(this);
		}
	};
}
