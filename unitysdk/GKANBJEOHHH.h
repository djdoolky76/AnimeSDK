#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDLFPJLDIMH.h"

class JFLFBDDPAOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GKANBJEOHHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14541E70)
#define GKANBJEOHHH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145421A0)
#define GKANBJEOHHH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14542360)
#define GKANBJEOHHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14542100)
#define GKANBJEOHHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14542080)
#define GKANBJEOHHH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14542400)
#define GKANBJEOHHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14541E30)
#define GKANBJEOHHH__CTOR_OFFSET UNITYSDK_OFFSET(0x14542150)

inline static constexpr unsigned int GKANBJEOHHH_TypeDefinitionIndex = 12792;

class GKANBJEOHHH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JDLFPJLDIMH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::JFLFBDDPAOO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKANBJEOHHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKANBJEOHHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKANBJEOHHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKANBJEOHHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKANBJEOHHH_HLAKNAIHFME_OFFSET))(this);
	}

	::JFLFBDDPAOO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JFLFBDDPAOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKANBJEOHHH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JFLFBDDPAOO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JFLFBDDPAOO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKANBJEOHHH_HEOCKCBIPIM_OFFSET))(this);
	}

	::JFLFBDDPAOO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFLFBDDPAOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKANBJEOHHH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
