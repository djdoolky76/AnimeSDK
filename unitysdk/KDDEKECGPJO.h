#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDDEKECGPJO_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x16B835B0)
#define KDDEKECGPJO_MDIKNAFOKDG_OFFSET UNITYSDK_OFFSET(0x16B83930)
#define KDDEKECGPJO_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x16B83A10)
#define KDDEKECGPJO_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x16B83980)
#define KDDEKECGPJO_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x16B83770)
#define KDDEKECGPJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B83570)

inline static constexpr unsigned int KDDEKECGPJO_TypeDefinitionIndex = 77187;

class KDDEKECGPJO : public ::BMPFLKNALGA
{
public:
	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + KDDEKECGPJO__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDEKECGPJO_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDEKECGPJO_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MDIKNAFOKDG(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KDDEKECGPJO_MDIKNAFOKDG_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDEKECGPJO_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDEKECGPJO_MJANMCIGDEN_OFFSET))(this);
	}
};
