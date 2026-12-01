#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGNDAMHIIGE_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x17BD2690)
#define CGNDAMHIIGE_JPMKAJPEEGK_OFFSET UNITYSDK_OFFSET(0x17BD2B30)
#define CGNDAMHIIGE_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x17BD2A10)
#define CGNDAMHIIGE_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x17BD2AA0)
#define CGNDAMHIIGE_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x17BD2850)
#define CGNDAMHIIGE__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD2650)

inline static constexpr unsigned int CGNDAMHIIGE_TypeDefinitionIndex = 67109;

class CGNDAMHIIGE : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + CGNDAMHIIGE__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNDAMHIIGE_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNDAMHIIGE_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNDAMHIIGE_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNDAMHIIGE_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void JPMKAJPEEGK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + CGNDAMHIIGE_JPMKAJPEEGK_OFFSET))(this, JKPKOLGAMFD);
	}
};
