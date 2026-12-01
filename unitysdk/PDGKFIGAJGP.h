#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define PDGKFIGAJGP_BBOLDODLOLG_OFFSET UNITYSDK_OFFSET(0x1C5ED940)
#define PDGKFIGAJGP_DBACCEODLIO_OFFSET UNITYSDK_OFFSET(0x1C5ED950)
#define PDGKFIGAJGP_FJEKJGJAIDI_OFFSET UNITYSDK_OFFSET(0x1C5ED930)
#define PDGKFIGAJGP_KFCDEAIEGPB_OFFSET UNITYSDK_OFFSET(0x1C5ED990)
#define PDGKFIGAJGP_KFCHPJPHOLM_OFFSET UNITYSDK_OFFSET(0x1C5ED960)
#define PDGKFIGAJGP_KPHGPBBNALO_OFFSET UNITYSDK_OFFSET(0x1C5ED970)
#define PDGKFIGAJGP_OKMKPOLJINM_OFFSET UNITYSDK_OFFSET(0x1C5ED980)
#define PDGKFIGAJGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5ED910)

inline static constexpr unsigned int PDGKFIGAJGP_TypeDefinitionIndex = 72514;

class PDGKFIGAJGP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* _NHCHIOBNCAD_k__BackingField; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* _BHLGOBFBPFE_k__BackingField; // 0x18
	::System::Boolean _PHEBEDOOCBM_k__BackingField; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 _HBPFCBOGHGG_k__BackingField; // 0x24

	::System::Void _ctor(::System::Int32 EDNOIOJJMGO, ::System::Collections::Generic::List_1<::System::Int32>* HIOEFBNMLED, ::System::Collections::Generic::List_1<::System::Int32>* HGMGLOPICLF, ::System::Boolean BGPPAGHKIKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PDGKFIGAJGP__CTOR_OFFSET))(this, EDNOIOJJMGO, HIOEFBNMLED, HGMGLOPICLF, BGPPAGHKIKH);
	}

	::System::Boolean FJEKJGJAIDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKFIGAJGP_FJEKJGJAIDI_OFFSET))(this);
	}

	::System::Boolean BBOLDODLOLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKFIGAJGP_BBOLDODLOLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DBACCEODLIO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKFIGAJGP_DBACCEODLIO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KFCHPJPHOLM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKFIGAJGP_KFCHPJPHOLM_OFFSET))(this);
	}

	::System::Int32 KPHGPBBNALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKFIGAJGP_KPHGPBBNALO_OFFSET))(this);
	}

	::System::Boolean OKMKPOLJINM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKFIGAJGP_OKMKPOLJINM_OFFSET))(this);
	}

	::System::Int32 KFCDEAIEGPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKFIGAJGP_KFCDEAIEGPB_OFFSET))(this);
	}
};
