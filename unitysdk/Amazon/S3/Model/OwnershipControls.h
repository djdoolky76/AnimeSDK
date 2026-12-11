#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class OwnershipControlsRule; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_OWNERSHIPCONTROLS_GET_RULES_OFFSET UNITYSDK_OFFSET(0xD79E1F0)
#define AMAZON_S3_MODEL_OWNERSHIPCONTROLS_SET_RULES_OFFSET UNITYSDK_OFFSET(0xD79E200)
#define AMAZON_S3_MODEL_OWNERSHIPCONTROLS__CTOR_OFFSET UNITYSDK_OFFSET(0xD79E0B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int OwnershipControls_TypeDefinitionIndex = 53736;

	class OwnershipControls : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::OwnershipControlsRule*>* rules; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNERSHIPCONTROLS__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::OwnershipControlsRule*>* get_Rules()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::OwnershipControlsRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNERSHIPCONTROLS_GET_RULES_OFFSET))(this);
		}

		::System::Void set_Rules(::System::Collections::Generic::List_1<::Amazon::S3::Model::OwnershipControlsRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::OwnershipControlsRule*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNERSHIPCONTROLS_SET_RULES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
