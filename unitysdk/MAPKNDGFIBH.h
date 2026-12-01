#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMOCPNCLADP.h"

class EDFJHJEHIGE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MAPKNDGFIBH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8F87E0)
#define MAPKNDGFIBH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8F8A70)
#define MAPKNDGFIBH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8F89F0)
#define MAPKNDGFIBH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8F8B10)
#define MAPKNDGFIBH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8F87A0)
#define MAPKNDGFIBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F8AC0)

inline static constexpr unsigned int MAPKNDGFIBH_TypeDefinitionIndex = 13709;

class MAPKNDGFIBH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EMOCPNCLADP KCEHKENCMFF; // 0x30
	::Il2CppArray<::EDFJHJEHIGE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPKNDGFIBH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPKNDGFIBH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAPKNDGFIBH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPKNDGFIBH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPKNDGFIBH_HLAKNAIHFME_OFFSET))(this);
	}

	::EDFJHJEHIGE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EDFJHJEHIGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAPKNDGFIBH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
