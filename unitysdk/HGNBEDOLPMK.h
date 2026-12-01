#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGNBEDOLPMK_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x13038150)
#define HGNBEDOLPMK_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x13038340)
#define HGNBEDOLPMK_PPMLOBIILPN_OFFSET UNITYSDK_OFFSET(0x130382F0)
#define HGNBEDOLPMK__CTOR_OFFSET UNITYSDK_OFFSET(0x13038110)

inline static constexpr unsigned int HGNBEDOLPMK_TypeDefinitionIndex = 66807;

class HGNBEDOLPMK : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HGNBEDOLPMK__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGNBEDOLPMK_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void PPMLOBIILPN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HGNBEDOLPMK_PPMLOBIILPN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGNBEDOLPMK_MJANMCIGDEN_OFFSET))(this);
	}
};
