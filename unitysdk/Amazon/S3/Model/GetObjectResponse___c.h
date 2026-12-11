#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::IO { class Stream; }

#define AMAZON_S3_MODEL_GETOBJECTRESPONSE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6D4510)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D4550)
#define AMAZON_S3_MODEL_GETOBJECTRESPONSE___C__VALIDATEWRITTENSTREAMSIZE_B__169_0_OFFSET UNITYSDK_OFFSET(0xD6D4560)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectResponse___c_TypeDefinitionIndex = 53243;

	class GetObjectResponse___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetObjectResponse___c_TypeDefinitionIndex)->GetStaticField(0x2FC0, 2);
		}
		static ::System::Func_2<::System::IO::Stream*, ::System::Boolean>** StaticGet___9__169_0()
		{
			return (::System::Func_2<::System::IO::Stream*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GetObjectResponse___c_TypeDefinitionIndex)->GetStaticField(0x2FC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ValidateWrittenStreamSize_b__169_0(::System::IO::Stream* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTRESPONSE___C__VALIDATEWRITTENSTREAMSIZE_B__169_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
