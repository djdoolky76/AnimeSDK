#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCPBILAMJNO.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define DOCHEEPFIJE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7DCFA0)
#define DOCHEEPFIJE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7DCD60)
#define DOCHEEPFIJE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DCAE0)
#define DOCHEEPFIJE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1554B3B0)
#define DOCHEEPFIJE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1554B6F0)
#define DOCHEEPFIJE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DCD70)
#define DOCHEEPFIJE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7DCF10)
#define DOCHEEPFIJE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7DCE90)
#define DOCHEEPFIJE_LGBPJBFDEOK_OFFSET UNITYSDK_OFFSET(0x41D760)
#define DOCHEEPFIJE_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x395E80)
#define DOCHEEPFIJE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DCE80)
#define DOCHEEPFIJE__CTOR_OFFSET UNITYSDK_OFFSET(0x7DCAB0)

inline static constexpr unsigned int DOCHEEPFIJE_TypeDefinitionIndex = 57854;

struct alignas(4) DOCHEEPFIJE
{
	::MoleMole::EntityHandle _NLICOHLKEKA_k__BackingField; // 0x10
	::DCPBILAMJNO _PKFNIEPHNDL_k__BackingField; // 0x20

	::System::Void _ctor(::MoleMole::EntityHandle GKLLGGAELNG, ::DCPBILAMJNO& CHFJNKIPPIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::DCPBILAMJNO&))((::PBYTE)hIl2Cpp + DOCHEEPFIJE__CTOR_OFFSET))(this, GKLLGGAELNG, CHFJNKIPPIG);
	}

	/*
	::System::Boolean Equals(::DOCHEEPFIJE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DOCHEEPFIJE))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_TOSTRING_OFFSET))(this);
	}

	::DCPBILAMJNO LGBPJBFDEOK()
	{
		return ((::DCPBILAMJNO(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_LGBPJBFDEOK_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_BAFJFFOCDAC_OFFSET))(this);
	}

	::MoleMole::EntityHandle MDGEAPIIHMM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_MDGEAPIIHMM_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::DOCHEEPFIJE GOGJODBCPHH, ::DOCHEEPFIJE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::DOCHEEPFIJE, ::DOCHEEPFIJE))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::DOCHEEPFIJE GOGJODBCPHH, ::DOCHEEPFIJE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::DOCHEEPFIJE, ::DOCHEEPFIJE))((::PBYTE)hIl2Cpp + DOCHEEPFIJE_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};
