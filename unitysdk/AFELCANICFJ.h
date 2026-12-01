#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMGHHCPCOCP.h"

class MBKFANNEELM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFELCANICFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1900CB40)
#define AFELCANICFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1900CDD0)
#define AFELCANICFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1900CD50)
#define AFELCANICFJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1900CE70)
#define AFELCANICFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1900CB00)
#define AFELCANICFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1900CE20)

inline static constexpr unsigned int AFELCANICFJ_TypeDefinitionIndex = 9554;

class AFELCANICFJ
{
public:
	::NMGHHCPCOCP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::MBKFANNEELM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFELCANICFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFELCANICFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AFELCANICFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFELCANICFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFELCANICFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::MBKFANNEELM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MBKFANNEELM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFELCANICFJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
