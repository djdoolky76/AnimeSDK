#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHGKGOEBFFD.h"

class ADLGJPOCFFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LJKEDNFHKKH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18928C00)
#define LJKEDNFHKKH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18928E90)
#define LJKEDNFHKKH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18928E10)
#define LJKEDNFHKKH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18928F30)
#define LJKEDNFHKKH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18928BC0)
#define LJKEDNFHKKH__CTOR_OFFSET UNITYSDK_OFFSET(0x18928EE0)

inline static constexpr unsigned int LJKEDNFHKKH_TypeDefinitionIndex = 11139;

class LJKEDNFHKKH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::EHGKGOEBFFD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::ADLGJPOCFFP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKEDNFHKKH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKEDNFHKKH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LJKEDNFHKKH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKEDNFHKKH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKEDNFHKKH_HLAKNAIHFME_OFFSET))(this);
	}

	::ADLGJPOCFFP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ADLGJPOCFFP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJKEDNFHKKH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
