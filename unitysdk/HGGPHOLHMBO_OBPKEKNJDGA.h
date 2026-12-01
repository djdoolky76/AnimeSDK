#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAFKPDIAJCI;
class LGLAFHOOEEM;
namespace MoleMole::Battle { class Entity; }

#define HGGPHOLHMBO_OBPKEKNJDGA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x19CD2060)
#define HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19CD2610)
#define HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19CD2670)
#define HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x19CD2620)
#define HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19CD2050)
#define HGGPHOLHMBO_OBPKEKNJDGA__CTOR_OFFSET UNITYSDK_OFFSET(0x19CD2040)

inline static constexpr unsigned int HGGPHOLHMBO_OBPKEKNJDGA_TypeDefinitionIndex = 94175;

class HGGPHOLHMBO_OBPKEKNJDGA : public ::System::Object
{
public:
	::LGLAFHOOEEM* KFFOMCEDJKN; // 0x10
	::FAFKPDIAJCI* GLKMOJIFDFC; // 0x18
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28
	::System::Single JDGPOCBBICN; // 0x2C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OBPKEKNJDGA__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OBPKEKNJDGA_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_OBPKEKNJDGA_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
