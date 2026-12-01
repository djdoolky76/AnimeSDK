#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBBLPKHGOCP.h"

class NFGBEGHBLOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MCLINHECKDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0B9E60)
#define MCLINHECKDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0BA0F0)
#define MCLINHECKDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0BA070)
#define MCLINHECKDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0B9E20)
#define MCLINHECKDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BA140)

inline static constexpr unsigned int MCLINHECKDE_TypeDefinitionIndex = 14416;

class MCLINHECKDE
{
public:
	::OBBLPKHGOCP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::NFGBEGHBLOB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLINHECKDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLINHECKDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MCLINHECKDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLINHECKDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCLINHECKDE_HLAKNAIHFME_OFFSET))(this);
	}
};
