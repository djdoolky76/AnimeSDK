#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NDJIHPNIOOP;
class OBGFFICDNNG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define EDNIEBMJCKL_FFBJEOBBEAM_OFFSET UNITYSDK_OFFSET(0x155603D0)
#define EDNIEBMJCKL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x155605B0)
#define EDNIEBMJCKL_GHFCCINCIPO_OFFSET UNITYSDK_OFFSET(0x155601D0)
#define EDNIEBMJCKL_ICBNDOKBMIM_OFFSET UNITYSDK_OFFSET(0x1555FC90)
#define EDNIEBMJCKL_IMEBBKPIOML_OFFSET UNITYSDK_OFFSET(0x155604C0)
#define EDNIEBMJCKL_KMGLPDIMBAP_OFFSET UNITYSDK_OFFSET(0x155600D0)
#define EDNIEBMJCKL_LCMDNPLFJGK_OFFSET UNITYSDK_OFFSET(0x1555FBB0)
#define EDNIEBMJCKL_LGNPBNNOODF_OFFSET UNITYSDK_OFFSET(0x1555FED0)
#define EDNIEBMJCKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1555FBA0)

inline static constexpr unsigned int EDNIEBMJCKL_TypeDefinitionIndex = 64554;

class EDNIEBMJCKL : public ::System::Object
{
public:
	::OBGFFICDNNG* JOFKFGNIHOL; // 0x10
	::NDJIHPNIOOP* INONAGPMDDD; // 0x18

	::System::Void _ctor(::OBGFFICDNNG* AIBPOMNEJAE, ::NDJIHPNIOOP* OPAKGFDHIGI)
	{
		return ((::System::Void(*)(::PVOID, ::OBGFFICDNNG*, ::NDJIHPNIOOP*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL__CTOR_OFFSET))(this, AIBPOMNEJAE, OPAKGFDHIGI);
	}

	::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::System::String*>*>* LCMDNPLFJGK()
	{
		return ((::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_LCMDNPLFJGK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* ICBNDOKBMIM()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_ICBNDOKBMIM_OFFSET))(this);
	}

	::System::Threading::Tasks::Task* LGNPBNNOODF(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PHHDCIKMJBO)
	{
		return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_LGNPBNNOODF_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void KMGLPDIMBAP(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_KMGLPDIMBAP_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Threading::Tasks::Task* GHFCCINCIPO(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_GHFCCINCIPO_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void FFBJEOBBEAM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_FFBJEOBBEAM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Threading::Tasks::Task_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* IMEBBKPIOML(::System::Collections::Generic::HashSet_1<::System::String*>* NOPPCBPCLIA)
	{
		return ((::System::Threading::Tasks::Task_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_IMEBBKPIOML_OFFSET))(this, NOPPCBPCLIA);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GCIKCBLGANE(::System::Collections::Generic::HashSet_1<::System::String*>* NOPPCBPCLIA)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_GCIKCBLGANE_OFFSET))(this, NOPPCBPCLIA);
	}
};
