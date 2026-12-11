#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_DELETEDOBJECT_GET_DELETEMARKERVERSIONID_OFFSET UNITYSDK_OFFSET(0xD744A20)
#define AMAZON_S3_MODEL_DELETEDOBJECT_GET_DELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD744A30)
#define AMAZON_S3_MODEL_DELETEDOBJECT_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD744A00)
#define AMAZON_S3_MODEL_DELETEDOBJECT_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD744A50)
#define AMAZON_S3_MODEL_DELETEDOBJECT_ISSETDELETEMARKERVERSIONID_OFFSET UNITYSDK_OFFSET(0xD7449D0)
#define AMAZON_S3_MODEL_DELETEDOBJECT_ISSETDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD7449F0)
#define AMAZON_S3_MODEL_DELETEDOBJECT_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD744A40)
#define AMAZON_S3_MODEL_DELETEDOBJECT_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD744A70)
#define AMAZON_S3_MODEL_DELETEDOBJECT_SET_DELETEMARKERVERSIONID_OFFSET UNITYSDK_OFFSET(0xD744A60)
#define AMAZON_S3_MODEL_DELETEDOBJECT_SET_DELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD72B960)
#define AMAZON_S3_MODEL_DELETEDOBJECT_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD7449E0)
#define AMAZON_S3_MODEL_DELETEDOBJECT_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD744A10)
#define AMAZON_S3_MODEL_DELETEDOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD72B950)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeletedObject_TypeDefinitionIndex = 53478;

	class DeletedObject : public ::System::Object
	{
	public:
		::System::String* deleteMarkerVersionId; // 0x10
		::System::String* versionId; // 0x18
		::System::String* key; // 0x20
		::System::Nullable_1<::System::Boolean> deleteMarker; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetDeleteMarkerVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_ISSETDELETEMARKERVERSIONID_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDeleteMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_ISSETDELETEMARKER_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_GET_KEY_OFFSET))(this);
		}

		::System::Void set_DeleteMarker(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_SET_DELETEMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DeleteMarkerVersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_GET_DELETEMARKERVERSIONID_OFFSET))(this);
		}

		::System::Boolean get_DeleteMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_GET_DELETEMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_ISSETKEY_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_DeleteMarkerVersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_SET_DELETEMARKERVERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEDOBJECT_ISSETVERSIONID_OFFSET))(this);
		}
	};
}
