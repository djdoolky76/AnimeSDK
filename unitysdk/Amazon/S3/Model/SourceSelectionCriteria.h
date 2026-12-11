#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ReplicaModifications; }
namespace Amazon::S3::Model { class SseKmsEncryptedObjects; }

#define AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_GET_REPLICAMODIFICATIONS_OFFSET UNITYSDK_OFFSET(0xD7D1220)
#define AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_GET_SSEKMSENCRYPTEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD7D1230)
#define AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_ISSETREPLICAMODIFICATIONS_OFFSET UNITYSDK_OFFSET(0xD7D1250)
#define AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_ISSETSSEKMSENCRYPTEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD7D1240)
#define AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_SET_REPLICAMODIFICATIONS_OFFSET UNITYSDK_OFFSET(0xD7D1280)
#define AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_SET_SSEKMSENCRYPTEDOBJECTS_OFFSET UNITYSDK_OFFSET(0xD7D1270)
#define AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D1260)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int SourceSelectionCriteria_TypeDefinitionIndex = 53848;

	class SourceSelectionCriteria : public ::System::Object
	{
	public:
		::Amazon::S3::Model::SseKmsEncryptedObjects* sseKmsEncryptedObjects; // 0x10
		::Amazon::S3::Model::ReplicaModifications* replicaModifications; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::ReplicaModifications* get_ReplicaModifications()
		{
			return ((::Amazon::S3::Model::ReplicaModifications*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_GET_REPLICAMODIFICATIONS_OFFSET))(this);
		}

		::Amazon::S3::Model::SseKmsEncryptedObjects* get_SseKmsEncryptedObjects()
		{
			return ((::Amazon::S3::Model::SseKmsEncryptedObjects*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_GET_SSEKMSENCRYPTEDOBJECTS_OFFSET))(this);
		}

		::System::Boolean IsSetSseKmsEncryptedObjects()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_ISSETSSEKMSENCRYPTEDOBJECTS_OFFSET))(this);
		}

		::System::Boolean IsSetReplicaModifications()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_ISSETREPLICAMODIFICATIONS_OFFSET))(this);
		}

		::System::Void set_SseKmsEncryptedObjects(::Amazon::S3::Model::SseKmsEncryptedObjects* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SseKmsEncryptedObjects*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_SET_SSEKMSENCRYPTEDOBJECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReplicaModifications(::Amazon::S3::Model::ReplicaModifications* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicaModifications*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_SOURCESELECTIONCRITERIA_SET_REPLICAMODIFICATIONS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
