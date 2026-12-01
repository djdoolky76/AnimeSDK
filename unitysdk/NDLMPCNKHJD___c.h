#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCMGKOMLGB.h"
#include "unitysdk/System/Object.h"

#define NDLMPCNKHJD___C_IPKKLLIBHPD_OFFSET UNITYSDK_OFFSET(0x1D49F850)
#define NDLMPCNKHJD___C_NDMJOPAEPBD_OFFSET UNITYSDK_OFFSET(0x1D49F840)
#define NDLMPCNKHJD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D49F7F0)
#define NDLMPCNKHJD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D49F830)

inline static constexpr unsigned int NDLMPCNKHJD___c_TypeDefinitionIndex = 21897;

class NDLMPCNKHJD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NDLMPCNKHJD___c_TypeDefinitionIndex)->GetStaticField(0x1F4D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDLMPCNKHJD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLMPCNKHJD___C__CTOR_OFFSET))(this);
	}

	::GKCMGKOMLGB NDMJOPAEPBD(::System::Int32 CLNKAKKJGIA)
	{
		return ((::GKCMGKOMLGB(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NDLMPCNKHJD___C_NDMJOPAEPBD_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 IPKKLLIBHPD(::GKCMGKOMLGB CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::GKCMGKOMLGB))((::PBYTE)hIl2Cpp + NDLMPCNKHJD___C_IPKKLLIBHPD_OFFSET))(this, CLNKAKKJGIA);
	}
};
