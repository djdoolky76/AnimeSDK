#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JFPFLDMOGCF_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x18EF6ED0)
#define JFPFLDMOGCF_MBDBLBNKJAA_OFFSET UNITYSDK_OFFSET(0x18EF70D0)
#define JFPFLDMOGCF_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x18EF7040)
#define JFPFLDMOGCF__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF6E10)

inline static constexpr unsigned int JFPFLDMOGCF_TypeDefinitionIndex = 43314;

class JFPFLDMOGCF : public ::BMPFLKNALGA
{
public:
	::System::Int32 LEIGLCJELKK; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + JFPFLDMOGCF__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPFLDMOGCF_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFPFLDMOGCF_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MBDBLBNKJAA(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JFPFLDMOGCF_MBDBLBNKJAA_OFFSET))(this, HICIJLFGCNL);
	}
};
