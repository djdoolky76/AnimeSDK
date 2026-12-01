#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Converter_2; }

#define AEDADKFKGHP___C_AKJEONNMFEE_OFFSET UNITYSDK_OFFSET(0x13A69A10)
#define AEDADKFKGHP___C_HDEELIDDJLK_OFFSET UNITYSDK_OFFSET(0x13A69A20)
#define AEDADKFKGHP___C_PMEFFFCPEJG_OFFSET UNITYSDK_OFFSET(0x13A69A30)
#define AEDADKFKGHP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A699C0)
#define AEDADKFKGHP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A69A00)

inline static constexpr unsigned int AEDADKFKGHP___c_TypeDefinitionIndex = 89917;

class AEDADKFKGHP___c : public ::System::Object
{
public:
	static ::System::Converter_2<::System::Int32, ::System::UInt32>** StaticGet___9__4_0()
	{
		return (::System::Converter_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AEDADKFKGHP___c_TypeDefinitionIndex)->GetStaticField(0x51820);
	}
	static ::System::Converter_2<::System::Int32, ::System::UInt32>** StaticGet___9__5_0()
	{
		return (::System::Converter_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AEDADKFKGHP___c_TypeDefinitionIndex)->GetStaticField(0x51828);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEDADKFKGHP___c_TypeDefinitionIndex)->GetStaticField(0x51830);
	}
	static ::System::Converter_2<::System::Int32, ::System::UInt32>** StaticGet___9__6_0()
	{
		return (::System::Converter_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AEDADKFKGHP___c_TypeDefinitionIndex)->GetStaticField(0x51838);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEDADKFKGHP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDADKFKGHP___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 AKJEONNMFEE(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEDADKFKGHP___C_AKJEONNMFEE_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::UInt32 HDEELIDDJLK(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEDADKFKGHP___C_HDEELIDDJLK_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::UInt32 PMEFFFCPEJG(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEDADKFKGHP___C_PMEFFFCPEJG_OFFSET))(this, CLNKAKKJGIA);
	}
};
