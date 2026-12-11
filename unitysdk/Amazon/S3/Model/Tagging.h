#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class Tag; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_TAGGING_GET_TAGSET_OFFSET UNITYSDK_OFFSET(0xD697DE0)
#define AMAZON_S3_MODEL_TAGGING_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD697C60)
#define AMAZON_S3_MODEL_TAGGING_SET_TAGSET_OFFSET UNITYSDK_OFFSET(0xD697DD0)
#define AMAZON_S3_MODEL_TAGGING__CTOR_OFFSET UNITYSDK_OFFSET(0xD697DF0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Tagging_TypeDefinitionIndex = 53012;

	class Tagging : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* tagSet; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAGGING__CTOR_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAGGING_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Void set_TagSet(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAGGING_SET_TAGSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* get_TagSet()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TAGGING_GET_TAGSET_OFFSET))(this);
		}
	};
}
