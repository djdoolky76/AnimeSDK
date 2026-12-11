#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ObjectPart; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6888D0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_MAXPARTS_OFFSET UNITYSDK_OFFSET(0xD688930)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_NEXTPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6886A0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_PARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD688960)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_PARTS_OFFSET UNITYSDK_OFFSET(0xD688940)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_TOTALPARTSCOUNT_OFFSET UNITYSDK_OFFSET(0xD6886D0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6888F0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETMAXPARTS_OFFSET UNITYSDK_OFFSET(0xD688910)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETNEXTPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD688900)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD688980)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETPARTS_OFFSET UNITYSDK_OFFSET(0xD6886F0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETTOTALPARTSCOUNT_OFFSET UNITYSDK_OFFSET(0xD688920)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6886B0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_MAXPARTS_OFFSET UNITYSDK_OFFSET(0xD688950)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_NEXTPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6886C0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_PARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6886E0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_PARTS_OFFSET UNITYSDK_OFFSET(0xD6888E0)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_TOTALPARTSCOUNT_OFFSET UNITYSDK_OFFSET(0xD688970)
#define AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD688790)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectAttributesParts_TypeDefinitionIndex = 52974;

	class GetObjectAttributesParts : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::ObjectPart*>* _parts; // 0x10
		::System::Nullable_1<::System::Int32> _nextPartNumberMarker; // 0x18
		::System::Nullable_1<::System::Int32> _maxParts; // 0x20
		::System::Nullable_1<::System::Int32> _totalPartsCount; // 0x28
		::System::Nullable_1<::System::Boolean> _isTruncated; // 0x30
		::System::Nullable_1<::System::Int32> _partNumberMarker; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS__CTOR_OFFSET))(this);
		}

		::System::Int32 get_NextPartNumberMarker()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_NEXTPARTNUMBERMARKER_OFFSET))(this);
		}

		::System::Void set_IsTruncated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_ISTRUNCATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NextPartNumberMarker(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_NEXTPARTNUMBERMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_TotalPartsCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_TOTALPARTSCOUNT_OFFSET))(this);
		}

		::System::Void set_PartNumberMarker(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_PARTNUMBERMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetParts()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETPARTS_OFFSET))(this);
		}

		::System::Boolean get_IsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_ISTRUNCATED_OFFSET))(this);
		}

		::System::Void set_Parts(::System::Collections::Generic::List_1<::Amazon::S3::Model::ObjectPart*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::ObjectPart*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_PARTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetIsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETISTRUNCATED_OFFSET))(this);
		}

		::System::Boolean IsSetNextPartNumberMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETNEXTPARTNUMBERMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetMaxParts()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETMAXPARTS_OFFSET))(this);
		}

		::System::Boolean IsSetTotalPartsCount()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETTOTALPARTSCOUNT_OFFSET))(this);
		}

		::System::Int32 get_MaxParts()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_MAXPARTS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::ObjectPart*>* get_Parts()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::ObjectPart*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_PARTS_OFFSET))(this);
		}

		::System::Void set_MaxParts(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_MAXPARTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_PartNumberMarker()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_GET_PARTNUMBERMARKER_OFFSET))(this);
		}

		::System::Void set_TotalPartsCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_SET_TOTALPARTSCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPartNumberMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTATTRIBUTESPARTS_ISSETPARTNUMBERMARKER_OFFSET))(this);
		}
	};
}
