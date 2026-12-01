#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Converter_2; }

#define DOBJDBBHCMA___C_GHNJJLBGFLK_OFFSET UNITYSDK_OFFSET(0x19F124F0)
#define DOBJDBBHCMA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F124A0)
#define DOBJDBBHCMA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19F124E0)

inline static constexpr unsigned int DOBJDBBHCMA___c_TypeDefinitionIndex = 75084;

class DOBJDBBHCMA___c : public ::System::Object
{
public:
	static ::System::Converter_2<::System::Int32, ::System::UInt32>** StaticGet___9__5_0()
	{
		return (::System::Converter_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(DOBJDBBHCMA___c_TypeDefinitionIndex)->GetStaticField(0x4D7A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DOBJDBBHCMA___c_TypeDefinitionIndex)->GetStaticField(0x4D7A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOBJDBBHCMA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA___C__CTOR_OFFSET))(this);
	}

	::System::UInt32 GHNJJLBGFLK(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOBJDBBHCMA___C_GHNJJLBGFLK_OFFSET))(this, CLNKAKKJGIA);
	}
};
