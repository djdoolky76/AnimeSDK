#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFODALGOJCJ_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x188B2D60)
#define HFODALGOJCJ_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x188B2F00)
#define HFODALGOJCJ_PPMLOBIILPN_OFFSET UNITYSDK_OFFSET(0x188B2F90)
#define HFODALGOJCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188B2D20)

inline static constexpr unsigned int HFODALGOJCJ_TypeDefinitionIndex = 43294;

class HFODALGOJCJ : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HFODALGOJCJ__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFODALGOJCJ_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFODALGOJCJ_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void PPMLOBIILPN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HFODALGOJCJ_PPMLOBIILPN_OFFSET))(this, JKPKOLGAMFD);
	}
};
