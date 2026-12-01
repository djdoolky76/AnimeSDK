#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BLCKPJOIGAD;
class OKMHNLIFGFI;
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGIAAJBGENJ_IINFKABAHIJ_BADOKOIADAG_OFFSET UNITYSDK_OFFSET(0x801270)
#define JGIAAJBGENJ_IINFKABAHIJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x165C3DA0)

inline static constexpr unsigned int JGIAAJBGENJ_IINFKABAHIJ_TypeDefinitionIndex = 64701;

struct alignas(8) JGIAAJBGENJ_IINFKABAHIJ
{
	::System::Collections::Generic::List_1<::OKMHNLIFGFI*>* OOEFFNHLOAH; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* FOMLABKAFGI; // 0x18
	::System::Collections::Generic::List_1<::OKMHNLIFGFI*>* PHKOCAILHDL; // 0x20

	::System::Void BADOKOIADAG(::BLCKPJOIGAD* GFBDPKKHNEI, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* CBMALIEIKLP)
	{
		return ((::System::Void(*)(::PVOID, ::BLCKPJOIGAD*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + JGIAAJBGENJ_IINFKABAHIJ_BADOKOIADAG_OFFSET))(this, GFBDPKKHNEI, CBMALIEIKLP);
	}

	/*
	static ::JGIAAJBGENJ_IINFKABAHIJ FCMCFAJKCED(::BLCKPJOIGAD* GFBDPKKHNEI, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>* CBMALIEIKLP)
	{
		return ((::JGIAAJBGENJ_IINFKABAHIJ(*)(::BLCKPJOIGAD*, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + JGIAAJBGENJ_IINFKABAHIJ_FCMCFAJKCED_OFFSET))(GFBDPKKHNEI, CBMALIEIKLP);
	}
	*/
};
