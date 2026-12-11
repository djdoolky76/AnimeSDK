#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class AE402ECAE2C0F1BC;
class EE4D93D576E7A9F1_B155CC41D906C2BB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EE4D93D576E7A9F1_BC2EE755767089A6_B7686DAD806AD253_OFFSET UNITYSDK_OFFSET(0xC14AC40)
#define EE4D93D576E7A9F1_BC2EE755767089A6__CTOR_OFFSET UNITYSDK_OFFSET(0xC14A4A0)

inline static constexpr unsigned int EE4D93D576E7A9F1_BC2EE755767089A6_TypeDefinitionIndex = 11722;

class EE4D93D576E7A9F1_BC2EE755767089A6 : public ::System::Object
{
public:
	::EE4D93D576E7A9F1_B155CC41D906C2BB* E9A0623BF57EBCD1; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::AE402ECAE2C0F1BC*, ::System::Int32>>* F0E006DFB317DD2A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE4D93D576E7A9F1_BC2EE755767089A6__CTOR_OFFSET))(this);
	}

	::System::Void B7686DAD806AD253()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE4D93D576E7A9F1_BC2EE755767089A6_B7686DAD806AD253_OFFSET))(this);
	}
};
