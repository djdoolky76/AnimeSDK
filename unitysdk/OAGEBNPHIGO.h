#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEMEMEBMNHI.h"

class DJEEMDJLHDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OAGEBNPHIGO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0C96B0)
#define OAGEBNPHIGO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0C9940)
#define OAGEBNPHIGO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0C98C0)
#define OAGEBNPHIGO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0C99E0)
#define OAGEBNPHIGO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0C9670)
#define OAGEBNPHIGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C9990)

inline static constexpr unsigned int OAGEBNPHIGO_TypeDefinitionIndex = 9986;

class OAGEBNPHIGO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::DJEEMDJLHDI*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HEMEMEBMNHI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGEBNPHIGO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGEBNPHIGO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OAGEBNPHIGO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGEBNPHIGO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGEBNPHIGO_HLAKNAIHFME_OFFSET))(this);
	}

	::DJEEMDJLHDI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DJEEMDJLHDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAGEBNPHIGO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
