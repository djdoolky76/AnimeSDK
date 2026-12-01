#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PCJFBIIDFBP.h"

class FFGLCICKGJC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AEKLLBPGGNK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17951FC0)
#define AEKLLBPGGNK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17952250)
#define AEKLLBPGGNK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x179521D0)
#define AEKLLBPGGNK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x179522F0)
#define AEKLLBPGGNK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17951F80)
#define AEKLLBPGGNK__CTOR_OFFSET UNITYSDK_OFFSET(0x179522A0)

inline static constexpr unsigned int AEKLLBPGGNK_TypeDefinitionIndex = 14882;

class AEKLLBPGGNK
{
public:
	::PCJFBIIDFBP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::FFGLCICKGJC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKLLBPGGNK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKLLBPGGNK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AEKLLBPGGNK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKLLBPGGNK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKLLBPGGNK_HLAKNAIHFME_OFFSET))(this);
	}

	::FFGLCICKGJC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FFGLCICKGJC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEKLLBPGGNK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
