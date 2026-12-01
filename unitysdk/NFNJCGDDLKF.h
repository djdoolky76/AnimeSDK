#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADJEBIGLOHH.h"

class FCDFKPPFGJH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NFNJCGDDLKF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C66FE0)
#define NFNJCGDDLKF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C67270)
#define NFNJCGDDLKF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C671F0)
#define NFNJCGDDLKF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C67310)
#define NFNJCGDDLKF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C66FA0)
#define NFNJCGDDLKF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C672C0)

inline static constexpr unsigned int NFNJCGDDLKF_TypeDefinitionIndex = 15876;

class NFNJCGDDLKF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::ADJEBIGLOHH KCEHKENCMFF; // 0x30
	::Il2CppArray<::FCDFKPPFGJH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNJCGDDLKF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNJCGDDLKF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NFNJCGDDLKF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNJCGDDLKF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNJCGDDLKF_HLAKNAIHFME_OFFSET))(this);
	}

	::FCDFKPPFGJH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FCDFKPPFGJH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NFNJCGDDLKF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
