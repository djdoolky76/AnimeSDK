#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class JHJALIOFCEE;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define CONKLMICLAI_COAFBDLDAKN_OFFSET UNITYSDK_OFFSET(0x192D8930)
#define CONKLMICLAI_FOBJMAGKGOO_OFFSET UNITYSDK_OFFSET(0x192D7D50)
#define CONKLMICLAI_HJFGAINIJGD_OFFSET UNITYSDK_OFFSET(0x192D8390)
#define CONKLMICLAI_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x192D7CA0)
#define CONKLMICLAI_KDLOKKBAKOM_OFFSET UNITYSDK_OFFSET(0x192D7F10)
#define CONKLMICLAI_KHGGFBMKCFP_OFFSET UNITYSDK_OFFSET(0x192D80D0)
#define CONKLMICLAI_MKKAKKKFBBN_OFFSET UNITYSDK_OFFSET(0x192D86F0)
#define CONKLMICLAI_OAODKFKFIHL_OFFSET UNITYSDK_OFFSET(0x192D8270)
#define CONKLMICLAI_ONSTART_OFFSET UNITYSDK_OFFSET(0x192D7C60)
#define CONKLMICLAI_PBDGMICANDA_OFFSET UNITYSDK_OFFSET(0x192D8530)
#define CONKLMICLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x192D7D40)

inline static constexpr unsigned int CONKLMICLAI_TypeDefinitionIndex = 74415;

class CONKLMICLAI : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONKLMICLAI__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONKLMICLAI_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONKLMICLAI_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void FOBJMAGKGOO(::System::Collections::Generic::IList_1<::System::UInt32>* COLGGDHPFND, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + CONKLMICLAI_FOBJMAGKGOO_OFFSET))(this, COLGGDHPFND, FBOBPCBMJCP);
	}

	::System::Void KDLOKKBAKOM(::System::UInt32 CJDHHKACOIJ, ::System::Int32 BILBHIDKEDB, ::System::Int32 ENAEHNCFPMG, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + CONKLMICLAI_KDLOKKBAKOM_OFFSET))(this, CJDHHKACOIJ, BILBHIDKEDB, ENAEHNCFPMG, FBOBPCBMJCP);
	}

	::System::Void KHGGFBMKCFP(::System::UInt32 CJDHHKACOIJ, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + CONKLMICLAI_KHGGFBMKCFP_OFFSET))(this, CJDHHKACOIJ, FBOBPCBMJCP);
	}

	::System::Void OAODKFKFIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONKLMICLAI_OAODKFKFIHL_OFFSET))(this);
	}

	::System::Void HJFGAINIJGD(::System::UInt32 PFNEFDBINOA, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + CONKLMICLAI_HJFGAINIJGD_OFFSET))(this, PFNEFDBINOA, FBOBPCBMJCP);
	}

	::System::Void PBDGMICANDA(::System::Collections::Generic::IList_1<::System::UInt32>* BMDKBPHOOKJ, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + CONKLMICLAI_PBDGMICANDA_OFFSET))(this, BMDKBPHOOKJ, FBOBPCBMJCP);
	}

	::System::Void MKKAKKKFBBN(::System::UInt32 CJDHHKACOIJ, ::System::String* NGPODGLHJCJ, ::System::Action* PKEMPOEHCNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + CONKLMICLAI_MKKAKKKFBBN_OFFSET))(this, CJDHHKACOIJ, NGPODGLHJCJ, PKEMPOEHCNP);
	}

	::System::Void COAFBDLDAKN(::JHJALIOFCEE* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::JHJALIOFCEE*))((::PBYTE)hIl2Cpp + CONKLMICLAI_COAFBDLDAKN_OFFSET))(this, PHHDCIKMJBO);
	}
};
