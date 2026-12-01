#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define BKKAEFMJDNE___C_AJAIHOPLHNL_OFFSET UNITYSDK_OFFSET(0x14216DF0)
#define BKKAEFMJDNE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14216DA0)
#define BKKAEFMJDNE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14216DE0)

inline static constexpr unsigned int BKKAEFMJDNE___c_TypeDefinitionIndex = 61962;

class BKKAEFMJDNE___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__3_0()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BKKAEFMJDNE___c_TypeDefinitionIndex)->GetStaticField(0x3D250);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BKKAEFMJDNE___c_TypeDefinitionIndex)->GetStaticField(0x3D258);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKKAEFMJDNE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 AJAIHOPLHNL(::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKKAEFMJDNE___C_AJAIHOPLHNL_OFFSET))(this, EHFMEBFEKIL);
	}
};
