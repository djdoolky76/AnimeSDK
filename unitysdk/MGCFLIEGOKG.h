#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPGBDHEACFK.h"

class AOBFDFKNLBM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MGCFLIEGOKG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A5EF0)
#define MGCFLIEGOKG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A6180)
#define MGCFLIEGOKG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A6100)
#define MGCFLIEGOKG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7A6220)
#define MGCFLIEGOKG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A5EB0)
#define MGCFLIEGOKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A61D0)

inline static constexpr unsigned int MGCFLIEGOKG_TypeDefinitionIndex = 14807;

class MGCFLIEGOKG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AOBFDFKNLBM*>* LHGKCHCNPEH; // 0x28
	::JPGBDHEACFK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCFLIEGOKG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCFLIEGOKG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MGCFLIEGOKG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCFLIEGOKG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCFLIEGOKG_HLAKNAIHFME_OFFSET))(this);
	}

	::AOBFDFKNLBM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AOBFDFKNLBM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGCFLIEGOKG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
