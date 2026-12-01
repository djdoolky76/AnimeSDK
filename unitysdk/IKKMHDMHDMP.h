#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBIMJANJDBA.h"

class KHAPDBHHDMP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IKKMHDMHDMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D46CD0)
#define IKKMHDMHDMP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D471D0)
#define IKKMHDMHDMP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D47390)
#define IKKMHDMHDMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D46F60)
#define IKKMHDMHDMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D46EE0)
#define IKKMHDMHDMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D46FB0)
#define IKKMHDMHDMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D46C90)
#define IKKMHDMHDMP__CTOR_OFFSET UNITYSDK_OFFSET(0x18D46C40)

inline static constexpr unsigned int IKKMHDMHDMP_TypeDefinitionIndex = 9674;

class IKKMHDMHDMP
{
public:
	::BBIMJANJDBA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KHAPDBHHDMP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKMHDMHDMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKMHDMHDMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IKKMHDMHDMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKMHDMHDMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKMHDMHDMP_HLAKNAIHFME_OFFSET))(this);
	}

	::KHAPDBHHDMP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KHAPDBHHDMP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKKMHDMHDMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KHAPDBHHDMP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KHAPDBHHDMP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKKMHDMHDMP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KHAPDBHHDMP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KHAPDBHHDMP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKKMHDMHDMP_HEOCKCBIPIM_OFFSET))(this);
	}
};
