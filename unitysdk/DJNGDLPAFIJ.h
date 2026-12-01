#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPNNMODLOBI.h"

class CBMPCCLGODC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DJNGDLPAFIJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17982590)
#define DJNGDLPAFIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17982820)
#define DJNGDLPAFIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x179827A0)
#define DJNGDLPAFIJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x179828C0)
#define DJNGDLPAFIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17982550)
#define DJNGDLPAFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17982870)

inline static constexpr unsigned int DJNGDLPAFIJ_TypeDefinitionIndex = 10370;

class DJNGDLPAFIJ
{
public:
	::Il2CppArray<::CBMPCCLGODC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::FPNNMODLOBI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNGDLPAFIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNGDLPAFIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DJNGDLPAFIJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNGDLPAFIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNGDLPAFIJ_HLAKNAIHFME_OFFSET))(this);
	}

	::CBMPCCLGODC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CBMPCCLGODC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJNGDLPAFIJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
