#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNJNHCHFHAP.h"

class GEODPGFBLFE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DECPDOJONJP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18F97DF0)
#define DECPDOJONJP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18F984A0)
#define DECPDOJONJP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18F983E0)
#define DECPDOJONJP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18F980F0)
#define DECPDOJONJP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18F98040)
#define DECPDOJONJP_ICFJCMMMIHK_OFFSET UNITYSDK_OFFSET(0x18F981C0)
#define DECPDOJONJP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18F98680)
#define DECPDOJONJP_KPCOKIHNEEM_OFFSET UNITYSDK_OFFSET(0x18F98260)
#define DECPDOJONJP_NIPMDMFEDMC_OFFSET UNITYSDK_OFFSET(0x18F988B0)
#define DECPDOJONJP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18F97DB0)
#define DECPDOJONJP__CTOR_OFFSET UNITYSDK_OFFSET(0x18F98170)

inline static constexpr unsigned int DECPDOJONJP_TypeDefinitionIndex = 44756;

class DECPDOJONJP
{
public:
	::KNJNHCHFHAP KCEHKENCMFF; // 0x20
	::Il2CppArray<::GEODPGFBLFE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::List_1<::GEODPGFBLFE*>* CADHHIACJME; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPDOJONJP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPDOJONJP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DECPDOJONJP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPDOJONJP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPDOJONJP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean ICFJCMMMIHK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DECPDOJONJP_ICFJCMMMIHK_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::GEODPGFBLFE*>* KPCOKIHNEEM()
	{
		return ((::System::Collections::Generic::List_1<::GEODPGFBLFE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPDOJONJP_KPCOKIHNEEM_OFFSET))(this);
	}

	::GEODPGFBLFE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GEODPGFBLFE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DECPDOJONJP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GEODPGFBLFE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GEODPGFBLFE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DECPDOJONJP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::Il2CppArray<::GEODPGFBLFE*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::GEODPGFBLFE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DECPDOJONJP_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Boolean NIPMDMFEDMC(::System::Int32 CJJDIJPKJIF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DECPDOJONJP_NIPMDMFEDMC_OFFSET))(this, CJJDIJPKJIF);
	}
};
