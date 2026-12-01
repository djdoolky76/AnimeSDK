#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LELPJCNHDEB.h"

class ICEDGLOFBFF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FHEHMBGHPEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19044300)
#define FHEHMBGHPEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19044590)
#define FHEHMBGHPEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19044510)
#define FHEHMBGHPEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190442C0)
#define FHEHMBGHPEA__CTOR_OFFSET UNITYSDK_OFFSET(0x190445E0)

inline static constexpr unsigned int FHEHMBGHPEA_TypeDefinitionIndex = 17925;

class FHEHMBGHPEA
{
public:
	::LELPJCNHDEB KCEHKENCMFF; // 0x20
	::Il2CppArray<::ICEDGLOFBFF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEHMBGHPEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEHMBGHPEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHEHMBGHPEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEHMBGHPEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHEHMBGHPEA_HLAKNAIHFME_OFFSET))(this);
	}
};
