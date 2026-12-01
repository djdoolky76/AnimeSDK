#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJPIDBPDMCA.h"

class ACIJCDHJBGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MKAGJGICGNK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A8930)
#define MKAGJGICGNK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A8BC0)
#define MKAGJGICGNK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A8B40)
#define MKAGJGICGNK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7A8C60)
#define MKAGJGICGNK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A88F0)
#define MKAGJGICGNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A8C10)

inline static constexpr unsigned int MKAGJGICGNK_TypeDefinitionIndex = 15431;

class MKAGJGICGNK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::ACIJCDHJBGI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NJPIDBPDMCA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAGJGICGNK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAGJGICGNK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKAGJGICGNK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAGJGICGNK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAGJGICGNK_HLAKNAIHFME_OFFSET))(this);
	}

	::ACIJCDHJBGI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ACIJCDHJBGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKAGJGICGNK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
