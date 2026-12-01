#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFIFMPIKCOG;
class ENMFNMLOHBA;
class JPFIOCPENGL;
class JPIPJGJMCPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
template <typename T> class HFDJABFFCMG_1;

#define BMLECDBLNPC_FFBJEOBBEAM_OFFSET UNITYSDK_OFFSET(0x15A97870)
#define BMLECDBLNPC_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x15A97A20)
#define BMLECDBLNPC_GFOKEOKGPMB_OFFSET UNITYSDK_OFFSET(0x15A97270)
#define BMLECDBLNPC_GHFCCINCIPO_OFFSET UNITYSDK_OFFSET(0x15A97790)
#define BMLECDBLNPC_IMEBBKPIOML_OFFSET UNITYSDK_OFFSET(0x15A97930)
#define BMLECDBLNPC_KMGLPDIMBAP_OFFSET UNITYSDK_OFFSET(0x15A97520)
#define BMLECDBLNPC_LAECNHPJNCO_OFFSET UNITYSDK_OFFSET(0x15A973F0)
#define BMLECDBLNPC_LGNPBNNOODF_OFFSET UNITYSDK_OFFSET(0x15A97430)
#define BMLECDBLNPC_NIJJPHBIGFK_OFFSET UNITYSDK_OFFSET(0x15A97340)
#define BMLECDBLNPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15A97260)

inline static constexpr unsigned int BMLECDBLNPC_TypeDefinitionIndex = 96091;

class BMLECDBLNPC : public ::System::Object
{
public:
	::JPFIOCPENGL* GJOCIIAIPHG; // 0x10

	::System::Void _ctor(::JPFIOCPENGL* LJFHBMGCMDO)
	{
		return ((::System::Void(*)(::PVOID, ::JPFIOCPENGL*))((::PBYTE)hIl2Cpp + BMLECDBLNPC__CTOR_OFFSET))(this, LJFHBMGCMDO);
	}

	::System::Threading::Tasks::Task_1<::HFDJABFFCMG_1<::JPIPJGJMCPE*>*>* GFOKEOKGPMB()
	{
		return ((::System::Threading::Tasks::Task_1<::HFDJABFFCMG_1<::JPIPJGJMCPE*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLECDBLNPC_GFOKEOKGPMB_OFFSET))(this);
	}

	::HFDJABFFCMG_1<::JPIPJGJMCPE*>* NIJJPHBIGFK()
	{
		return ((::HFDJABFFCMG_1<::JPIPJGJMCPE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLECDBLNPC_NIJJPHBIGFK_OFFSET))(this);
	}

	::System::Threading::Tasks::Task_1<::DFIFMPIKCOG*>* LGNPBNNOODF(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PHHDCIKMJBO)
	{
		return ((::System::Threading::Tasks::Task_1<::DFIFMPIKCOG*>*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_LGNPBNNOODF_OFFSET))(this, PHHDCIKMJBO);
	}

	::DFIFMPIKCOG* KMGLPDIMBAP(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PHHDCIKMJBO)
	{
		return ((::DFIFMPIKCOG*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_KMGLPDIMBAP_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Threading::Tasks::Task_1<::DFIFMPIKCOG*>* GHFCCINCIPO(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Threading::Tasks::Task_1<::DFIFMPIKCOG*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_GHFCCINCIPO_OFFSET))(this, GJAIDBBKNBF);
	}

	::DFIFMPIKCOG* FFBJEOBBEAM(::System::String* GJAIDBBKNBF)
	{
		return ((::DFIFMPIKCOG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_FFBJEOBBEAM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Threading::Tasks::Task_1<::HFDJABFFCMG_1<::ENMFNMLOHBA*>*>* IMEBBKPIOML(::System::Collections::Generic::HashSet_1<::System::String*>* NOPPCBPCLIA)
	{
		return ((::System::Threading::Tasks::Task_1<::HFDJABFFCMG_1<::ENMFNMLOHBA*>*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_IMEBBKPIOML_OFFSET))(this, NOPPCBPCLIA);
	}

	::HFDJABFFCMG_1<::ENMFNMLOHBA*>* GCIKCBLGANE(::System::Collections::Generic::HashSet_1<::System::String*>* NOPPCBPCLIA)
	{
		return ((::HFDJABFFCMG_1<::ENMFNMLOHBA*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_GCIKCBLGANE_OFFSET))(this, NOPPCBPCLIA);
	}

	::System::Void LAECNHPJNCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLECDBLNPC_LAECNHPJNCO_OFFSET))(this);
	}
};
