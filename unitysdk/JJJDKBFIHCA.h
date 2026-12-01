#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JJJDKBFIHCA_CHDHGFCLCMH_OFFSET UNITYSDK_OFFSET(0x1C3D1210)
#define JJJDKBFIHCA_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1C3D0760)
#define JJJDKBFIHCA_METHOD_2_1_OFFSET UNITYSDK_OFFSET(0x1C3D0CD0)
#define JJJDKBFIHCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C3D0750)

inline static constexpr unsigned int JJJDKBFIHCA_TypeDefinitionIndex = 39438;

class JJJDKBFIHCA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Byte>** StaticGet_LCKECLHPLIE()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(JJJDKBFIHCA_TypeDefinitionIndex)->GetStaticField(0x47F90);
	}
	static ::Il2CppArray<::System::Byte>** StaticGet_LNOIMHNKDAF()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(JJJDKBFIHCA_TypeDefinitionIndex)->GetStaticField(0x47F98);
	}
	static ::System::Boolean* StaticGet_NFCMLCCAHEG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JJJDKBFIHCA_TypeDefinitionIndex)->GetStaticField(0x11A10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJDKBFIHCA__CCTOR_OFFSET))();
	}

	static ::System::Void Method_1(::System::UInt64 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + JJJDKBFIHCA_METHOD_1_OFFSET))(JOEMPAKFFNM);
	}

	static ::System::Void Method_2_1()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJDKBFIHCA_METHOD_2_1_OFFSET))();
	}

	static ::System::Void CHDHGFCLCMH(::Il2CppArray<::System::Byte>* BBGNJKEAEIB, ::System::Int32 FEFLDILBLMD, ::System::Int32 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JJJDKBFIHCA_CHDHGFCLCMH_OFFSET))(BBGNJKEAEIB, FEFLDILBLMD, LGNAEJNKFLN);
	}
};
