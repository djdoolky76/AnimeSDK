#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E8530)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS___C__CREATERETCODEACCESSOR_B__5_6_OFFSET UNITYSDK_OFFSET(0x62E8580)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62E8570)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ProtobufCompatibilityExtensions___c_TypeDefinitionIndex = 28840;

	class ProtobufCompatibilityExtensions___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ProtobufCompatibilityExtensions___c_TypeDefinitionIndex)->GetStaticField(0x12450, 2);
		}
		static ::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>** StaticGet___9__5_6()
		{
			return (::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ProtobufCompatibilityExtensions___c_TypeDefinitionIndex)->GetStaticField(0x12458, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _CreateRetcodeAccessor_b__5_6(::Google::Protobuf::IMessage* FFBE49A82BA1ACC4)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS___C__CREATERETCODEACCESSOR_B__5_6_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
