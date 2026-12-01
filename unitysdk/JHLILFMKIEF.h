#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GJGLGIGLOMC;
class HJHDHIOGGAI;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define JHLILFMKIEF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7F8090)
#define JHLILFMKIEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F7FC0)
#define JHLILFMKIEF_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x16289710)
#define JHLILFMKIEF_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x162897C0)
#define JHLILFMKIEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F80A0)
#define JHLILFMKIEF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7F8100)
#define JHLILFMKIEF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7F8200)
#define JHLILFMKIEF_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x7F8170)

inline static constexpr unsigned int JHLILFMKIEF_TypeDefinitionIndex = 77699;

struct alignas(8) JHLILFMKIEF
{
	::System::UInt16 LFAFIEDCCFI; // 0x10
	::System::Byte _padding0[0x6];
	::GJGLGIGLOMC* OPIBLOCBDLJ; // 0x18
	::System::Action_2<::GJGLGIGLOMC*, ::HJHDHIOGGAI*>* OOBDEIDFLPG; // 0x20

	/*
	::System::Boolean Equals(::JHLILFMKIEF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JHLILFMKIEF))((::PBYTE)hIl2Cpp + JHLILFMKIEF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JHLILFMKIEF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLILFMKIEF_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JHLILFMKIEF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::JHLILFMKIEF GOGJODBCPHH, ::JHLILFMKIEF LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JHLILFMKIEF, ::JHLILFMKIEF))((::PBYTE)hIl2Cpp + JHLILFMKIEF_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::JHLILFMKIEF GOGJODBCPHH, ::JHLILFMKIEF LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::JHLILFMKIEF, ::JHLILFMKIEF))((::PBYTE)hIl2Cpp + JHLILFMKIEF_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Void MLJONBMPIOD(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JHLILFMKIEF_MLJONBMPIOD_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLILFMKIEF_KFOEDOONLKE_OFFSET))(this);
	}
};
