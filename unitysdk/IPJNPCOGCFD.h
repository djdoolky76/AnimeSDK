#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHOPKJPGIJF.h"

class MGFJFAOBMLK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPJNPCOGCFD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1561CCC0)
#define IPJNPCOGCFD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1561D330)
#define IPJNPCOGCFD_HIAOICMHMIH_OFFSET UNITYSDK_OFFSET(0x1561D570)
#define IPJNPCOGCFD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1561CFC0)
#define IPJNPCOGCFD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1561CF10)
#define IPJNPCOGCFD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1561D0D0)
#define IPJNPCOGCFD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1561CC80)
#define IPJNPCOGCFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1561D040)

inline static constexpr unsigned int IPJNPCOGCFD_TypeDefinitionIndex = 90166;

class IPJNPCOGCFD
{
public:
	::System::Collections::Generic::List_1<::MGFJFAOBMLK*>* PLELHDFPJHN; // 0x20
	::Il2CppArray<::MGFJFAOBMLK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HHOPKJPGIJF KCEHKENCMFF; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNPCOGCFD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNPCOGCFD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IPJNPCOGCFD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNPCOGCFD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNPCOGCFD_HLAKNAIHFME_OFFSET))(this);
	}

	::MGFJFAOBMLK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MGFJFAOBMLK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPJNPCOGCFD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MGFJFAOBMLK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MGFJFAOBMLK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPJNPCOGCFD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean HIAOICMHMIH(::System::Int32 LEKMOLKAPGJ, ::System::Int32& IOEAIKEIHHJ, ::System::Int32& NLKLMGCIKFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + IPJNPCOGCFD_HIAOICMHMIH_OFFSET))(this, LEKMOLKAPGJ, IOEAIKEIHHJ, NLKLMGCIKFF);
	}
};
