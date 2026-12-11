#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Inherit.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SPINE_BONEDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x144C9AB0)
#define SPINE_BONEDATA_GET_INHERIT_OFFSET UNITYSDK_OFFSET(0x144C9B00)
#define SPINE_BONEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x144C9AF0)
#define SPINE_BONEDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x144C9B10)
#define SPINE_BONEDATA_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x144C9AC0)
#define SPINE_BONEDATA_GET_X_OFFSET UNITYSDK_OFFSET(0x144C9AA0)
#define SPINE_BONEDATA_GET_Y_OFFSET UNITYSDK_OFFSET(0x144C9B20)
#define SPINE_BONEDATA_SET_LENGTH_OFFSET UNITYSDK_OFFSET(0x144C9AD0)
#define SPINE_BONEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144C9AE0)
#define SPINE_BONEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x144C99A0)

namespace Spine
{
	inline static constexpr unsigned int BoneData_TypeDefinitionIndex = 58547;

	class BoneData : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::Spine::BoneData* parent; // 0x18
		::System::Single shearY; // 0x20
		::System::Boolean skinRequired; // 0x24
		::System::Byte _padding0[0x3];
		::System::Single rotation; // 0x28
		::Spine::Inherit inherit; // 0x2C
		::System::Int32 index; // 0x30
		::System::Single scaleX; // 0x34
		::System::Single scaleY; // 0x38
		::System::Single shearX; // 0x3C
		::System::Single x; // 0x40
		::System::Single y; // 0x44
		::System::Single length; // 0x48

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::String* E72BDBB74FF9E4A2, ::Spine::BoneData* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Spine::BoneData*))((::PBYTE)hIl2Cpp + SPINE_BONEDATA__CTOR_OFFSET))(this, A49D34EC4D431153, E72BDBB74FF9E4A2, EF161BAA3C9EB0E2);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_GET_X_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_GET_INDEX_OFFSET))(this);
		}

		::System::Single get_ScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_GET_SCALEY_OFFSET))(this);
		}

		::System::Void set_Length(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_SET_LENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_GET_NAME_OFFSET))(this);
		}

		::Spine::Inherit get_Inherit()
		{
			return ((::Spine::Inherit(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_GET_INHERIT_OFFSET))(this);
		}

		::System::Single get_Rotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_GET_ROTATION_OFFSET))(this);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEDATA_GET_Y_OFFSET))(this);
		}
	};
}
