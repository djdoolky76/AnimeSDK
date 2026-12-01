#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHEKOCLKLNM.h"

class NAGPEJKKGOP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OFOFAEHPAAC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB40E20)
#define OFOFAEHPAAC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB410B0)
#define OFOFAEHPAAC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB41030)
#define OFOFAEHPAAC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB41150)
#define OFOFAEHPAAC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB40DE0)
#define OFOFAEHPAAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB41100)

inline static constexpr unsigned int OFOFAEHPAAC_TypeDefinitionIndex = 11623;

class OFOFAEHPAAC
{
public:
	::IHEKOCLKLNM KCEHKENCMFF; // 0x20
	::Il2CppArray<::NAGPEJKKGOP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFAEHPAAC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFAEHPAAC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OFOFAEHPAAC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFAEHPAAC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFAEHPAAC_HLAKNAIHFME_OFFSET))(this);
	}

	::NAGPEJKKGOP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NAGPEJKKGOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFOFAEHPAAC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
