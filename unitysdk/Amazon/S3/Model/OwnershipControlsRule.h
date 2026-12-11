#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ObjectOwnership; }

#define AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE_GET_OBJECTOWNERSHIP_OFFSET UNITYSDK_OFFSET(0xD7CF620)
#define AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE_ISSETOBJECTOWNERSHIP_OFFSET UNITYSDK_OFFSET(0xD7A54D0)
#define AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE_SET_OBJECTOWNERSHIP_OFFSET UNITYSDK_OFFSET(0xD7CF600)
#define AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CF610)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int OwnershipControlsRule_TypeDefinitionIndex = 53840;

	class OwnershipControlsRule : public ::System::Object
	{
	public:
		::Amazon::S3::ObjectOwnership* objectOwnership; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE__CTOR_OFFSET))(this);
		}

		::System::Void set_ObjectOwnership(::Amazon::S3::ObjectOwnership* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectOwnership*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE_SET_OBJECTOWNERSHIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetObjectOwnership()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE_ISSETOBJECTOWNERSHIP_OFFSET))(this);
		}

		::Amazon::S3::ObjectOwnership* get_ObjectOwnership()
		{
			return ((::Amazon::S3::ObjectOwnership*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OWNERSHIPCONTROLSRULE_GET_OBJECTOWNERSHIP_OFFSET))(this);
		}
	};
}
