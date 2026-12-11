#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define A376373FE582F52F_AC8C3E35B6413760_OFFSET UNITYSDK_OFFSET(0xD5032D0)
#define A376373FE582F52F_ADF05095B4A624DD_OFFSET UNITYSDK_OFFSET(0xD502AC0)
#define A376373FE582F52F_BE27EB69B2D9379F_OFFSET UNITYSDK_OFFSET(0xD5034C0)
#define A376373FE582F52F_E900B9EF8ACF0D58_OFFSET UNITYSDK_OFFSET(0xD502FF0)
#define A376373FE582F52F_F844CDF367F9B398_OFFSET UNITYSDK_OFFSET(0xD503180)
#define A376373FE582F52F_FB05ACAA2144DC47_OFFSET UNITYSDK_OFFSET(0xD502D00)
#define A376373FE582F52F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD503410)

inline static constexpr unsigned int A376373FE582F52F_TypeDefinitionIndex = 18929;

class A376373FE582F52F : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Single>** StaticGet_BF357A7DF281F1AC()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x10DA8, 2);
	}
	static ::System::Boolean* StaticGet_AB216F2A19B603A0()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x9660, 1);
	}
	static ::System::Boolean* StaticGet_F3B57A1492208EE0()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x9661, 1);
	}
	static ::System::Int32* StaticGet_A5BD815C38C6429B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x9664, 1);
	}
	static ::System::Single* StaticGet_F8A303B891535689()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x9668, 1);
	}
	static ::System::Single* StaticGet_ADF2D4F80A9AFD6B()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x966C, 1);
	}
	static ::System::Int32* StaticGet_E2893AE5C2576D98()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x9670, 1);
	}
	static ::System::Single* StaticGet_FA287F9D16DC4C27()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x9674, 1);
	}
	static ::System::Int32* StaticGet_E317E5CAA4E6D8E0()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(A376373FE582F52F_TypeDefinitionIndex)->GetStaticField(0x9678, 1);
	}
	// static const ::System::Single E7B658035CD4AACE; // 0x0
	// static const ::System::Single BB74AD7DA90653EF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A376373FE582F52F__CCTOR_OFFSET))();
	}

	static ::System::Single ADF05095B4A624DD(::System::Single A064A178EDC6A6EB, ::System::Single FE466F48FBBC730C)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A376373FE582F52F_ADF05095B4A624DD_OFFSET))(A064A178EDC6A6EB, FE466F48FBBC730C);
	}

	static ::System::Void FB05ACAA2144DC47(::System::Single FE466F48FBBC730C)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + A376373FE582F52F_FB05ACAA2144DC47_OFFSET))(FE466F48FBBC730C);
	}

	static ::System::Single F844CDF367F9B398(::System::Boolean A3CDE9D6112EE3CF, ::System::Int32 BC0179363223F64F, ::System::Single FE466F48FBBC730C)
	{
		return ((::System::Single(*)(::System::Boolean, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + A376373FE582F52F_F844CDF367F9B398_OFFSET))(A3CDE9D6112EE3CF, BC0179363223F64F, FE466F48FBBC730C);
	}

	static ::System::Boolean AC8C3E35B6413760()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A376373FE582F52F_AC8C3E35B6413760_OFFSET))();
	}

	static ::System::Int32 E900B9EF8ACF0D58()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + A376373FE582F52F_E900B9EF8ACF0D58_OFFSET))();
	}

	static ::System::Void BE27EB69B2D9379F()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A376373FE582F52F_BE27EB69B2D9379F_OFFSET))();
	}
};
