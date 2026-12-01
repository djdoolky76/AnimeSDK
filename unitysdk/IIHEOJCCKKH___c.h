#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define IIHEOJCCKKH___C_BCHGMBPDIGP_OFFSET UNITYSDK_OFFSET(0x1CB35D70)
#define IIHEOJCCKKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB35D20)
#define IIHEOJCCKKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB35D60)

inline static constexpr unsigned int IIHEOJCCKKH___c_TypeDefinitionIndex = 68644;

class IIHEOJCCKKH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__27_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IIHEOJCCKKH___c_TypeDefinitionIndex)->GetStaticField(0x41340);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IIHEOJCCKKH___c_TypeDefinitionIndex)->GetStaticField(0x41348);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIHEOJCCKKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHEOJCCKKH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BCHGMBPDIGP(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IIHEOJCCKKH___C_BCHGMBPDIGP_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
