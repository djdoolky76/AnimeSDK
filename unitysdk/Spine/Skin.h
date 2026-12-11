#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Attachment; }
namespace Spine { class BoneData; }
namespace Spine { class ConstraintData; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SPINE_SKIN_ATTACHALL_OFFSET UNITYSDK_OFFSET(0x144D31C0)
#define SPINE_SKIN_GETATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x144E5E30)
#define SPINE_SKIN_GETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144D0FC0)
#define SPINE_SKIN_GET_ATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x144D27C0)
#define SPINE_SKIN_GET_NAME_OFFSET UNITYSDK_OFFSET(0x144E5E20)
#define SPINE_SKIN_SETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144E5AD0)
#define SPINE_SKIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144E59E0)
#define SPINE_SKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x144E5BE0)

namespace Spine
{
	inline static constexpr unsigned int Skin_TypeDefinitionIndex = 58612;

	class Skin : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* attachments; // 0x10
		::System::String* name; // 0x18
		::Spine::ExposedList_1<::Spine::ConstraintData*>* constraints; // 0x20
		::Spine::ExposedList_1<::Spine::BoneData*>* bones; // 0x28

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKIN__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKIN_TOSTRING_OFFSET))(this);
		}

		::Spine::Attachment* GetAttachment(::System::Int32 ECA37EE6E340211F, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::Spine::Attachment*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKIN_GETATTACHMENT_OFFSET))(this, ECA37EE6E340211F, E72BDBB74FF9E4A2);
		}

		::System::Void AttachAll(::Spine::Skeleton* FFC60BB38CFB86EF, ::Spine::Skin* BD8658FC01575D80)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::Spine::Skin*))((::PBYTE)hIl2Cpp + SPINE_SKIN_ATTACHALL_OFFSET))(this, FFC60BB38CFB86EF, BD8658FC01575D80);
		}

		::System::Void SetAttachment(::System::Int32 ECA37EE6E340211F, ::System::String* E72BDBB74FF9E4A2, ::Spine::Attachment* B49FE235B29C98C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Spine::Attachment*))((::PBYTE)hIl2Cpp + SPINE_SKIN_SETATTACHMENT_OFFSET))(this, ECA37EE6E340211F, E72BDBB74FF9E4A2, B49FE235B29C98C6);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKIN_GET_NAME_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::Object*>* get_Attachments()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKIN_GET_ATTACHMENTS_OFFSET))(this);
		}

		::System::Void GetAttachments(::System::Int32 ECA37EE6E340211F, ::System::Collections::Generic::List_1<::System::Object*>* B6F00493429FE827)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + SPINE_SKIN_GETATTACHMENTS_OFFSET))(this, ECA37EE6E340211F, B6F00493429FE827);
		}
	};
}
