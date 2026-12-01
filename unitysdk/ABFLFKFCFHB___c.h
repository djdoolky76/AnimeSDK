#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define ABFLFKFCFHB___C_PPKLPEEHFNM_OFFSET UNITYSDK_OFFSET(0x164EE570)
#define ABFLFKFCFHB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x164EE520)
#define ABFLFKFCFHB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x164EE560)

inline static constexpr unsigned int ABFLFKFCFHB___c_TypeDefinitionIndex = 79088;

class ABFLFKFCFHB___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__59_2()
	{
		return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ABFLFKFCFHB___c_TypeDefinitionIndex)->GetStaticField(0x53B90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ABFLFKFCFHB___c_TypeDefinitionIndex)->GetStaticField(0x53B98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABFLFKFCFHB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 PPKLPEEHFNM(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ABFLFKFCFHB___C_PPKLPEEHFNM_OFFSET))(this, FNAFPLLBPPB);
	}
};
