#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/System/Object.h"

class KEACHLDMFGH;
class NLFLCAGHPBI;
class PFJKIBLDBHF;
namespace MoleMole { class UIWindowController; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APMMODHJMBB_JNBAAPJIPDB_OFFSET UNITYSDK_OFFSET(0x146E4780)
#define APMMODHJMBB_LJJGMADJKFB_OFFSET UNITYSDK_OFFSET(0x146E4840)
#define APMMODHJMBB_NAFHEOOPJGF_OFFSET UNITYSDK_OFFSET(0x146E44C0)
#define APMMODHJMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x146E4250)

inline static constexpr unsigned int APMMODHJMBB_TypeDefinitionIndex = 65834;

class APMMODHJMBB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::KEACHLDMFGH*>* NBIGEMELKAE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt32>* IODHGDNPIDB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*>* DKFFOEKMMPG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::PFJKIBLDBHF*>* AOAGEGEDKOL; // 0x28
	::MoleMole::UIWindowController* HLMMCKCJLPN; // 0x30
	::System::Collections::Generic::List_1<::KEACHLDMFGH*>* OCMPMCOJIAP; // 0x38
	::System::UInt32 JIAKHIMHNFK; // 0x40

	::System::Void _ctor(::MoleMole::UIWindowController* HLMMCKCJLPN, ::System::Action_1<::APMMODHJMBB*>* FDOCIIJHIIH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::System::Action_1<::APMMODHJMBB*>*))((::PBYTE)hIl2Cpp + APMMODHJMBB__CTOR_OFFSET))(this, HLMMCKCJLPN, FDOCIIJHIIH);
	}

	::System::Boolean NAFHEOOPJGF(::NLFLCAGHPBI* LKGMICFJBBJ, ::IHHFACKIODI EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::NLFLCAGHPBI*, ::IHHFACKIODI))((::PBYTE)hIl2Cpp + APMMODHJMBB_NAFHEOOPJGF_OFFSET))(this, LKGMICFJBBJ, EDLHIBBHHIK);
	}

	::System::Boolean LJJGMADJKFB(::System::String* AKLDAPPMNEC, ::IHHFACKIODI EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::IHHFACKIODI))((::PBYTE)hIl2Cpp + APMMODHJMBB_LJJGMADJKFB_OFFSET))(this, AKLDAPPMNEC, EDLHIBBHHIK);
	}

	::System::Void JNBAAPJIPDB(::NLFLCAGHPBI* LKGMICFJBBJ, ::System::Collections::Generic::List_1<::System::String*>*& BPGBFFCPICC)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::System::Collections::Generic::List_1<::System::String*>*&))((::PBYTE)hIl2Cpp + APMMODHJMBB_JNBAAPJIPDB_OFFSET))(this, LKGMICFJBBJ, BPGBFFCPICC);
	}
};
