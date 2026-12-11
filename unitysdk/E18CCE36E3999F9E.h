#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define E18CCE36E3999F9E_A7E004F2B8FD2BF2_OFFSET UNITYSDK_OFFSET(0x7EA6CD0)
#define E18CCE36E3999F9E_B6DA1AC8409F2DF6_OFFSET UNITYSDK_OFFSET(0x7EA6AD0)
#define E18CCE36E3999F9E_BA627A050C5B011C_1_OFFSET UNITYSDK_OFFSET(0x7EA6D50)
#define E18CCE36E3999F9E_E147C44FF9DB1810_OFFSET UNITYSDK_OFFSET(0x7EA6F10)
#define E18CCE36E3999F9E_EDAD61AC46D107B5_OFFSET UNITYSDK_OFFSET(0x7EA6FF0)
#define E18CCE36E3999F9E_FDE5E8FAC362248A_OFFSET UNITYSDK_OFFSET(0x7EA6D10)
#define E18CCE36E3999F9E__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EA6E80)

inline static constexpr unsigned int E18CCE36E3999F9E_TypeDefinitionIndex = 27596;

class E18CCE36E3999F9E : public ::System::Object
{
public:
	static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet_A6B979BCBEC37A58()
	{
		return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E18CCE36E3999F9E_TypeDefinitionIndex)->GetStaticField(0x92D0, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Type*, ::System::String*>>** StaticGet_F1F2789E8C3996E8()
	{
		return (::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Type*, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(E18CCE36E3999F9E_TypeDefinitionIndex)->GetStaticField(0x92D8, 2);
	}
	static ::System::Int64* StaticGet_B2CF835B7D426A65()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(E18CCE36E3999F9E_TypeDefinitionIndex)->GetStaticField(0x6CF8, 1);
	}
	static ::System::Boolean* StaticGet_BFAD7B3669D09B29()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E18CCE36E3999F9E_TypeDefinitionIndex)->GetStaticField(0x6D00, 1);
	}
	static ::System::Int64* StaticGet_B727A470E784E868()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(E18CCE36E3999F9E_TypeDefinitionIndex)->GetStaticField(0x6D08, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E18CCE36E3999F9E__CCTOR_OFFSET))();
	}

	static ::System::String* B6DA1AC8409F2DF6(::System::Type* F001312809ED3B48)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E18CCE36E3999F9E_B6DA1AC8409F2DF6_OFFSET))(F001312809ED3B48);
	}

	static ::System::Int64 A7E004F2B8FD2BF2()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + E18CCE36E3999F9E_A7E004F2B8FD2BF2_OFFSET))();
	}

	static ::System::Int64 FDE5E8FAC362248A()
	{
		return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + E18CCE36E3999F9E_FDE5E8FAC362248A_OFFSET))();
	}

	static ::System::Void BA627A050C5B011C_1(::System::Object* B870C43B1E295F4F, ::System::Object* B57A48BA7F25F541, ::System::String* AB15D141AA907F63)
	{
		return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + E18CCE36E3999F9E_BA627A050C5B011C_1_OFFSET))(B870C43B1E295F4F, B57A48BA7F25F541, AB15D141AA907F63);
	}

	static ::System::Type* E147C44FF9DB1810(::System::Type* F001312809ED3B48)
	{
		return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E18CCE36E3999F9E_E147C44FF9DB1810_OFFSET))(F001312809ED3B48);
	}

	static ::System::Void EDAD61AC46D107B5()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E18CCE36E3999F9E_EDAD61AC46D107B5_OFFSET))();
	}
};
