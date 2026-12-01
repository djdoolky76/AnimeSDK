#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GECEMMGEFPJ.h"

class BEDJPDCFFEC;
class ICBIMOKCJBB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AKGJPFPJNIC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17ACCA20)
#define AKGJPFPJNIC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17ACCCB0)
#define AKGJPFPJNIC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17ACCC30)
#define AKGJPFPJNIC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17ACCD50)
#define AKGJPFPJNIC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17ACC9E0)
#define AKGJPFPJNIC__CTOR_OFFSET UNITYSDK_OFFSET(0x17ACCD00)

inline static constexpr unsigned int AKGJPFPJNIC_TypeDefinitionIndex = 16467;

class AKGJPFPJNIC
{
public:
	::GECEMMGEFPJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::BEDJPDCFFEC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGJPFPJNIC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGJPFPJNIC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKGJPFPJNIC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGJPFPJNIC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGJPFPJNIC_HLAKNAIHFME_OFFSET))(this);
	}

	::ICBIMOKCJBB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ICBIMOKCJBB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKGJPFPJNIC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
