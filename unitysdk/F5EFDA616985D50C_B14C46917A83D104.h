#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F5EFDA616985D50C;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F5EFDA616985D50C_B14C46917A83D104_EF43DFECE0B601F4_1_OFFSET UNITYSDK_OFFSET(0x89BBF60)
#define F5EFDA616985D50C_B14C46917A83D104_EF43DFECE0B601F4_OFFSET UNITYSDK_OFFSET(0x89BBD20)
#define F5EFDA616985D50C_B14C46917A83D104_F25929969322D590_OFFSET UNITYSDK_OFFSET(0x89BC1C0)
#define F5EFDA616985D50C_B14C46917A83D104__CCTOR_OFFSET UNITYSDK_OFFSET(0x89BC620)
#define F5EFDA616985D50C_B14C46917A83D104__CTOR_OFFSET UNITYSDK_OFFSET(0x89BC610)

inline static constexpr unsigned int F5EFDA616985D50C_B14C46917A83D104_TypeDefinitionIndex = 20045;

class F5EFDA616985D50C_B14C46917A83D104 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>** StaticGet_F303C73B62AA5195()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F5EFDA616985D50C_B14C46917A83D104_TypeDefinitionIndex)->GetStaticField(0x6D58, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::F5EFDA616985D50C*>*>** StaticGet_B00BD01D50D29979()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::F5EFDA616985D50C*>*>**)Il2CppClass::FromTypeDefinitionIndex(F5EFDA616985D50C_B14C46917A83D104_TypeDefinitionIndex)->GetStaticField(0x6D60, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Int32>** StaticGet_B6FDDACD8AD518B8()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(F5EFDA616985D50C_B14C46917A83D104_TypeDefinitionIndex)->GetStaticField(0x6D68, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5EFDA616985D50C_B14C46917A83D104__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F5EFDA616985D50C_B14C46917A83D104__CCTOR_OFFSET))();
	}

	static ::F5EFDA616985D50C* EF43DFECE0B601F4(::System::UInt16 F91819856C862CCF)
	{
		return ((::F5EFDA616985D50C*(*)(::System::UInt16))((::PBYTE)hIl2Cpp + F5EFDA616985D50C_B14C46917A83D104_EF43DFECE0B601F4_OFFSET))(F91819856C862CCF);
	}

	static ::F5EFDA616985D50C* EF43DFECE0B601F4_1(::System::Type* F001312809ED3B48)
	{
		return ((::F5EFDA616985D50C*(*)(::System::Type*))((::PBYTE)hIl2Cpp + F5EFDA616985D50C_B14C46917A83D104_EF43DFECE0B601F4_1_OFFSET))(F001312809ED3B48);
	}

	static ::System::Void F25929969322D590(::F5EFDA616985D50C* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::F5EFDA616985D50C*))((::PBYTE)hIl2Cpp + F5EFDA616985D50C_B14C46917A83D104_F25929969322D590_OFFSET))(AB86B43DFE29D347);
	}
};
