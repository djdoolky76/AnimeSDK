#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonConverter; }
namespace Newtonsoft::Json { class JsonSerializerSettings; }

#define ADAE4F8249662D82_EDB9112B5739EE6C_OFFSET UNITYSDK_OFFSET(0xD9A2940)
#define ADAE4F8249662D82_FA4AE82EB6C73F7B_OFFSET UNITYSDK_OFFSET(0xD9A2970)
#define ADAE4F8249662D82__CCTOR_OFFSET UNITYSDK_OFFSET(0xD9A2620)

inline static constexpr unsigned int ADAE4F8249662D82_TypeDefinitionIndex = 61127;

class ADAE4F8249662D82 : public ::System::Object
{
public:
	static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_F411E078FFD270CF()
	{
		return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(ADAE4F8249662D82_TypeDefinitionIndex)->GetStaticField(0x68B8, 2);
	}
	static ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>** StaticGet_ADA331BF593285FD()
	{
		return (::Il2CppArray<::Newtonsoft::Json::JsonConverter*>**)Il2CppClass::FromTypeDefinitionIndex(ADAE4F8249662D82_TypeDefinitionIndex)->GetStaticField(0x68C0, 2);
	}
	static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_EDFBEB612C66F044()
	{
		return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(ADAE4F8249662D82_TypeDefinitionIndex)->GetStaticField(0x68C8, 2);
	}
	static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_B024D4C650FD84E3()
	{
		return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(ADAE4F8249662D82_TypeDefinitionIndex)->GetStaticField(0x68D0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADAE4F8249662D82__CCTOR_OFFSET))();
	}

	static ::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* EDB9112B5739EE6C()
	{
		return ((::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*(*)())((::PBYTE)hIl2Cpp + ADAE4F8249662D82_EDB9112B5739EE6C_OFFSET))();
	}

	static ::System::Void FA4AE82EB6C73F7B(::Il2CppArray<::Newtonsoft::Json::JsonConverter*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::Il2CppArray<::Newtonsoft::Json::JsonConverter*>*))((::PBYTE)hIl2Cpp + ADAE4F8249662D82_FA4AE82EB6C73F7B_OFFSET))(E195662459BB85EA);
	}
};
