#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define HYGPROTOTOOL_LOTTERYREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC81C0)
#define HYGPROTOTOOL_LOTTERYREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC8200)

namespace HYGProtoTool
{
	inline static constexpr unsigned int LotteryReflection_TypeDefinitionIndex = 27008;

	class LotteryReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(LotteryReflection_TypeDefinitionIndex)->GetStaticField(0x1AC70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOTTERYREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOTTERYREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
