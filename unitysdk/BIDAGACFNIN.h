#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

namespace System { class Action; }

#define BIDAGACFNIN_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x15A829B0)
#define BIDAGACFNIN_KLCOMCIFMGG_OFFSET UNITYSDK_OFFSET(0x15A82C10)
#define BIDAGACFNIN_NKCKFFBLGPO_OFFSET UNITYSDK_OFFSET(0x15A82A40)
#define BIDAGACFNIN_ONSTART_OFFSET UNITYSDK_OFFSET(0x15A829F0)
#define BIDAGACFNIN__CTOR_OFFSET UNITYSDK_OFFSET(0x15A82A30)

inline static constexpr unsigned int BIDAGACFNIN_TypeDefinitionIndex = 87329;

class BIDAGACFNIN : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDAGACFNIN__CTOR_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDAGACFNIN_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIDAGACFNIN_ONSTART_OFFSET))(this);
	}

	::System::Void NKCKFFBLGPO(::System::Int32 LLOOFEFAFLC, ::System::Action* ODICOAMIMDA, ::System::Action* ACBMFMFOMBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + BIDAGACFNIN_NKCKFFBLGPO_OFFSET))(this, LLOOFEFAFLC, ODICOAMIMDA, ACBMFMFOMBH);
	}

	::System::Void KLCOMCIFMGG(::Il2CppArray<::System::Int32>* FKBNILGKEMK, ::System::Action* ODICOAMIMDA, ::System::Action* ACBMFMFOMBH)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + BIDAGACFNIN_KLCOMCIFMGG_OFFSET))(this, FKBNILGKEMK, ODICOAMIMDA, ACBMFMFOMBH);
	}
};
