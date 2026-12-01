#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POHAMDKACLM_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x14AA8890)
#define POHAMDKACLM_MDIKNAFOKDG_OFFSET UNITYSDK_OFFSET(0x1FF9CBA0)
#define POHAMDKACLM_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x1FF9CDF0)
#define POHAMDKACLM_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x1FF9CD60)
#define POHAMDKACLM_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1FF9C8D0)
#define POHAMDKACLM_OCOLOAPIPKK_OFFSET UNITYSDK_OFFSET(0x1FF9CC50)
#define POHAMDKACLM__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA87D0)

inline static constexpr unsigned int POHAMDKACLM_TypeDefinitionIndex = 69834;

class POHAMDKACLM : public ::BMPFLKNALGA
{
public:
	::System::Int32 LFAFIEDCCFI; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + POHAMDKACLM__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHAMDKACLM_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHAMDKACLM_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MDIKNAFOKDG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + POHAMDKACLM_MDIKNAFOKDG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void OCOLOAPIPKK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + POHAMDKACLM_OCOLOAPIPKK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHAMDKACLM_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POHAMDKACLM_MJANMCIGDEN_OFFSET))(this);
	}
};
