#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNHJBHGNLDO.h"

class DAHHAGDJHNG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PFAAHFEFDBN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C63FA0)
#define PFAAHFEFDBN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C64230)
#define PFAAHFEFDBN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C641B0)
#define PFAAHFEFDBN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C64280)
#define PFAAHFEFDBN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C63F60)
#define PFAAHFEFDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x18C63F10)

inline static constexpr unsigned int PFAAHFEFDBN_TypeDefinitionIndex = 10487;

class PFAAHFEFDBN
{
public:
	::Il2CppArray<::DAHHAGDJHNG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::PNHJBHGNLDO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAAHFEFDBN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAAHFEFDBN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFAAHFEFDBN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAAHFEFDBN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAAHFEFDBN_HLAKNAIHFME_OFFSET))(this);
	}

	::DAHHAGDJHNG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DAHHAGDJHNG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFAAHFEFDBN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
