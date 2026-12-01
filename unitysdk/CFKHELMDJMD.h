#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNMHHCPNIGA.h"

class LCICCLIAEIC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CFKHELMDJMD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19025A20)
#define CFKHELMDJMD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19025CB0)
#define CFKHELMDJMD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19025C30)
#define CFKHELMDJMD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19025D50)
#define CFKHELMDJMD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190259E0)
#define CFKHELMDJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x19025D00)

inline static constexpr unsigned int CFKHELMDJMD_TypeDefinitionIndex = 15824;

class CFKHELMDJMD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FNMHHCPNIGA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::LCICCLIAEIC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKHELMDJMD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKHELMDJMD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CFKHELMDJMD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKHELMDJMD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFKHELMDJMD_HLAKNAIHFME_OFFSET))(this);
	}

	::LCICCLIAEIC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LCICCLIAEIC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFKHELMDJMD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
