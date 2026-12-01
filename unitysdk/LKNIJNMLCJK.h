#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

class EFDHJNDOEDF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKNIJNMLCJK_FFFFEFCJHLJ_OFFSET UNITYSDK_OFFSET(0x11D37B50)
#define LKNIJNMLCJK_GANNIKPPDCE_OFFSET UNITYSDK_OFFSET(0x11D37B60)
#define LKNIJNMLCJK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x11D37B80)
#define LKNIJNMLCJK_JOBHGPEFAPA_OFFSET UNITYSDK_OFFSET(0x11D37B40)
#define LKNIJNMLCJK_OGJCAOIIINE_OFFSET UNITYSDK_OFFSET(0x11D37B70)
#define LKNIJNMLCJK__CTOR_OFFSET UNITYSDK_OFFSET(0x11D37A80)

inline static constexpr unsigned int LKNIJNMLCJK_TypeDefinitionIndex = 43205;

class LKNIJNMLCJK : public ::BOGHMNOJHMP
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* _AFNEHIFOFNF_k__BackingField; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EFDHJNDOEDF*>* _EHMBPPJEGIA_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNIJNMLCJK__CTOR_OFFSET))(this);
	}

	::System::Void JOBHGPEFAPA(::System::Collections::Generic::List_1<::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LKNIJNMLCJK_JOBHGPEFAPA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EFDHJNDOEDF*>* FFFFEFCJHLJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EFDHJNDOEDF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNIJNMLCJK_FFFFEFCJHLJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* GANNIKPPDCE()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNIJNMLCJK_GANNIKPPDCE_OFFSET))(this);
	}

	::System::Void OGJCAOIIINE(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EFDHJNDOEDF*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EFDHJNDOEDF*>*))((::PBYTE)hIl2Cpp + LKNIJNMLCJK_OGJCAOIIINE_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::LKNIJNMLCJK* GNKOMIEMKDG()
	{
		return ((::LKNIJNMLCJK*(*)())((::PBYTE)hIl2Cpp + LKNIJNMLCJK_GNKOMIEMKDG_OFFSET))();
	}
};
