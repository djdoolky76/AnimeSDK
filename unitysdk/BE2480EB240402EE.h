#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BE2480EB240402EE_E67655D5B1843A62_OFFSET UNITYSDK_OFFSET(0xC0B4FC0)
#define BE2480EB240402EE_E9D302D0CD49E41C_OFFSET UNITYSDK_OFFSET(0xC0B5130)
#define BE2480EB240402EE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC0B4F50)

inline static constexpr unsigned int BE2480EB240402EE_TypeDefinitionIndex = 11487;

class BE2480EB240402EE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_E9EA78CCD06F99A3()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BE2480EB240402EE_TypeDefinitionIndex)->GetStaticField(0x94B8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BE2480EB240402EE__CCTOR_OFFSET))();
	}

	static ::System::Boolean E67655D5B1843A62(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + BE2480EB240402EE_E67655D5B1843A62_OFFSET))(E195662459BB85EA);
	}

	static ::System::Int32 E9D302D0CD49E41C(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + BE2480EB240402EE_E9D302D0CD49E41C_OFFSET))(E195662459BB85EA);
	}
};
