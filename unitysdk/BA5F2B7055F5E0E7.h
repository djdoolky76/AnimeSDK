#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BE27F32FE9D81DC6;
class BFBB2AD8E9F8202B;
class F3CD669097B68A9A;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BA5F2B7055F5E0E7_BA67F24EA4424A45_OFFSET UNITYSDK_OFFSET(0xD539FE0)
#define BA5F2B7055F5E0E7__CTOR_OFFSET UNITYSDK_OFFSET(0xD539FD0)

inline static constexpr unsigned int BA5F2B7055F5E0E7_TypeDefinitionIndex = 19014;

class BA5F2B7055F5E0E7 : public ::System::Object
{
public:
	::Il2CppArray<::BE27F32FE9D81DC6*>* B6549DE98356ACD7; // 0x10
	::Il2CppArray<::F3CD669097B68A9A*>* F2867D35E3246CD2; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA5F2B7055F5E0E7__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BFBB2AD8E9F8202B*>* BA67F24EA4424A45(::System::Int32 EF9DEC2F16323596)
	{
		return ((::System::Collections::Generic::List_1<::BFBB2AD8E9F8202B*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BA5F2B7055F5E0E7_BA67F24EA4424A45_OFFSET))(this, EF9DEC2F16323596);
	}
};
