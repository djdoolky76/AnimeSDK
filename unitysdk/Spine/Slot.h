#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Attachment; }
namespace Spine { class Bone; }
namespace Spine { class Skeleton; }
namespace Spine { class SlotData; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_SLOT_CLAMPCOLOR_OFFSET UNITYSDK_OFFSET(0x144C65B0)
#define SPINE_SLOT_CLAMPSECONDCOLOR_OFFSET UNITYSDK_OFFSET(0x144C63A0)
#define SPINE_SLOT_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144C6570)
#define SPINE_SLOT_GET_A_OFFSET UNITYSDK_OFFSET(0x144C6090)
#define SPINE_SLOT_GET_B2_OFFSET UNITYSDK_OFFSET(0x144C65A0)
#define SPINE_SLOT_GET_BONE_OFFSET UNITYSDK_OFFSET(0x144C6390)
#define SPINE_SLOT_GET_B_OFFSET UNITYSDK_OFFSET(0x144C6360)
#define SPINE_SLOT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x144C6340)
#define SPINE_SLOT_GET_DEFORM_OFFSET UNITYSDK_OFFSET(0x144C6350)
#define SPINE_SLOT_GET_G2_OFFSET UNITYSDK_OFFSET(0x144C6930)
#define SPINE_SLOT_GET_G_OFFSET UNITYSDK_OFFSET(0x144C6310)
#define SPINE_SLOT_GET_HASSECONDCOLOR_OFFSET UNITYSDK_OFFSET(0x144C6370)
#define SPINE_SLOT_GET_R2_OFFSET UNITYSDK_OFFSET(0x144C6480)
#define SPINE_SLOT_GET_R_OFFSET UNITYSDK_OFFSET(0x144C6470)
#define SPINE_SLOT_GET_SEQUENCEINDEX_OFFSET UNITYSDK_OFFSET(0x144C6080)
#define SPINE_SLOT_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x144C6580)
#define SPINE_SLOT_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144C61F0)
#define SPINE_SLOT_SET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144C64A0)
#define SPINE_SLOT_SET_SEQUENCEINDEX_OFFSET UNITYSDK_OFFSET(0x144C6490)
#define SPINE_SLOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144C6320)
#define SPINE_SLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x144C60A0)

namespace Spine
{
	inline static constexpr unsigned int Slot_TypeDefinitionIndex = 58533;

	class Slot : public ::System::Object
	{
	public:
		::Spine::ExposedList_1<::System::Single>* deform; // 0x10
		::Spine::Bone* bone; // 0x18
		::Spine::SlotData* data; // 0x20
		::Spine::Attachment* attachment; // 0x28
		::System::Single g2; // 0x30
		::System::Boolean hasSecondColor; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single r2; // 0x38
		::System::Single a; // 0x3C
		::System::Int32 attachmentState; // 0x40
		::System::Single g; // 0x44
		::System::Int32 sequenceIndex; // 0x48
		::System::Single r; // 0x4C
		::System::Single b; // 0x50
		::System::Single b2; // 0x54

		::System::Void _ctor(::Spine::SlotData* AB86B43DFE29D347, ::Spine::Bone* B9CA53C7F218864B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SlotData*, ::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_SLOT__CTOR_OFFSET))(this, AB86B43DFE29D347, B9CA53C7F218864B);
		}

		::System::Int32 get_SequenceIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_SEQUENCEINDEX_OFFSET))(this);
		}

		::System::Single get_A()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_A_OFFSET))(this);
		}

		::System::Single get_G()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_G_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_TOSTRING_OFFSET))(this);
		}

		::Spine::SlotData* get_Data()
		{
			return ((::Spine::SlotData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_DATA_OFFSET))(this);
		}

		::Spine::ExposedList_1<::System::Single>* get_Deform()
		{
			return ((::Spine::ExposedList_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_DEFORM_OFFSET))(this);
		}

		::System::Single get_B()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_B_OFFSET))(this);
		}

		::System::Boolean get_HasSecondColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_HASSECONDCOLOR_OFFSET))(this);
		}

		::Spine::Bone* get_Bone()
		{
			return ((::Spine::Bone*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_BONE_OFFSET))(this);
		}

		::System::Void ClampSecondColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_CLAMPSECONDCOLOR_OFFSET))(this);
		}

		::System::Single get_R()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_R_OFFSET))(this);
		}

		::System::Single get_R2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_R2_OFFSET))(this);
		}

		::System::Void set_SequenceIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_SLOT_SET_SEQUENCEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Attachment(::Spine::Attachment* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Attachment*))((::PBYTE)hIl2Cpp + SPINE_SLOT_SET_ATTACHMENT_OFFSET))(this, E195662459BB85EA);
		}

		::Spine::Attachment* get_Attachment()
		{
			return ((::Spine::Attachment*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_ATTACHMENT_OFFSET))(this);
		}

		::Spine::Skeleton* get_Skeleton()
		{
			return ((::Spine::Skeleton*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_SKELETON_OFFSET))(this);
		}

		::System::Single get_B2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_B2_OFFSET))(this);
		}

		::System::Void ClampColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_CLAMPCOLOR_OFFSET))(this);
		}

		::System::Void SetToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_SETTOSETUPPOSE_OFFSET))(this);
		}

		::System::Single get_G2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLOT_GET_G2_OFFSET))(this);
		}
	};
}
