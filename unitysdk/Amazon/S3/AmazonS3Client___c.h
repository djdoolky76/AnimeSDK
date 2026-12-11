#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class S3Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_S3_AMAZONS3CLIENT___C__AMAZON_RUNTIME_SHAREDINTERFACES_ICOREAMAZONS3_GETALLOBJECTKEYSASYNC_B__14_0_OFFSET UNITYSDK_OFFSET(0xD7C32C0)
#define AMAZON_S3_AMAZONS3CLIENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7C3270)
#define AMAZON_S3_AMAZONS3CLIENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C32B0)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3Client___c_TypeDefinitionIndex = 53782;

	class AmazonS3Client___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::Amazon::S3::Model::S3Object*, ::System::String*>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::Amazon::S3::Model::S3Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Client___c_TypeDefinitionIndex)->GetStaticField(0x41C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AmazonS3Client___c_TypeDefinitionIndex)->GetStaticField(0x41C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT___C__CTOR_OFFSET))(this);
		}

		::System::String* _Amazon_Runtime_SharedInterfaces_ICoreAmazonS3_GetAllObjectKeysAsync_b__14_0(::Amazon::S3::Model::S3Object* F16C4ECA8B1113D9)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::S3::Model::S3Object*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT___C__AMAZON_RUNTIME_SHAREDINTERFACES_ICOREAMAZONS3_GETALLOBJECTKEYSASYNC_B__14_0_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
