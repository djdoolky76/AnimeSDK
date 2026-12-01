#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDDBGDKDJBF.h"

class OKDJIJNGELB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FKIGAELBNFE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6CC7A0)
#define FKIGAELBNFE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6CCA30)
#define FKIGAELBNFE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6CC9B0)
#define FKIGAELBNFE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1A6CCAD0)
#define FKIGAELBNFE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6CC760)
#define FKIGAELBNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6CCA80)

inline static constexpr unsigned int FKIGAELBNFE_TypeDefinitionIndex = 15664;

class FKIGAELBNFE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LDDBGDKDJBF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OKDJIJNGELB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIGAELBNFE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIGAELBNFE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FKIGAELBNFE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIGAELBNFE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKIGAELBNFE_HLAKNAIHFME_OFFSET))(this);
	}

	::OKDJIJNGELB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OKDJIJNGELB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKIGAELBNFE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
