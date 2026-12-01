#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_BIMCINGFHMN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_JFDONALOEGN_OFFSET UNITYSDK_OFFSET(0x170025A0)
#define NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x170026F0)
#define NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH__CTOR_OFFSET UNITYSDK_OFFSET(0x17002520)

inline static constexpr unsigned int NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_TypeDefinitionIndex = 40214;

class NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>* FDPANOEDMOA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH__CTOR_OFFSET))(this);
	}

	::NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_BIMCINGFHMN* JFDONALOEGN(::System::Int32 GPBBLLJJGAN)
	{
		return ((::NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_BIMCINGFHMN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_JFDONALOEGN_OFFSET))(this, GPBBLLJJGAN);
	}

	::System::Void KBMCCJFGBFI(::System::Collections::Generic::List_1<::System::Object*>* OHGONNDFBNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NEFMIDIPKPN_KLJLIACOCEE_HKNLPPBINIH_KBMCCJFGBFI_OFFSET))(this, OHGONNDFBNN);
	}
};
