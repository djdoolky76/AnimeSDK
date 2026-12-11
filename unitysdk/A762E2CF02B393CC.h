#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A762E2CF02B393CC_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xD507070)
#define A762E2CF02B393CC_FD36B7D4431013D7_OFFSET UNITYSDK_OFFSET(0xD506DF0)
#define A762E2CF02B393CC__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5073A0)

inline static constexpr unsigned int A762E2CF02B393CC_TypeDefinitionIndex = 18940;

class A762E2CF02B393CC : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>** StaticGet_B90B27CBD5E1BA2C()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(A762E2CF02B393CC_TypeDefinitionIndex)->GetStaticField(0x10D98, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A762E2CF02B393CC__CCTOR_OFFSET))();
	}

	static ::System::Object* FD36B7D4431013D7(::System::Int32 A766843D968F3F74)
	{
		return ((::System::Object*(*)(::System::Int32))((::PBYTE)hIl2Cpp + A762E2CF02B393CC_FD36B7D4431013D7_OFFSET))(A766843D968F3F74);
	}

	static ::System::Void E9704F0AE7A959E9(::System::Object* E59ACB20668AB767)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + A762E2CF02B393CC_E9704F0AE7A959E9_OFFSET))(E59ACB20668AB767);
	}
};
