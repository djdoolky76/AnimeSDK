#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COCEIGECCHA.h"

class AAFHHEFPNJH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KNEBAMJKJGE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1815B220)
#define KNEBAMJKJGE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1815B980)
#define KNEBAMJKJGE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1815B8C0)
#define KNEBAMJKJGE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1815B520)
#define KNEBAMJKJGE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1815B470)
#define KNEBAMJKJGE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1815B670)
#define KNEBAMJKJGE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1815B1E0)
#define KNEBAMJKJGE_OHKAOKACEEN_OFFSET UNITYSDK_OFFSET(0x1815B5F0)
#define KNEBAMJKJGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1815B5A0)

inline static constexpr unsigned int KNEBAMJKJGE_TypeDefinitionIndex = 63261;

class KNEBAMJKJGE
{
public:
	::COCEIGECCHA KCEHKENCMFF; // 0x20
	::Il2CppArray<::AAFHHEFPNJH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNEBAMJKJGE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::String* OHKAOKACEEN(::System::Int32 GNMKLLEENHG)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_OHKAOKACEEN_OFFSET))(this, GNMKLLEENHG);
	}

	::Il2CppArray<::AAFHHEFPNJH*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::AAFHHEFPNJH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_HEOCKCBIPIM_OFFSET))(this);
	}

	::AAFHHEFPNJH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AAFHHEFPNJH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::AAFHHEFPNJH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AAFHHEFPNJH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNEBAMJKJGE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
