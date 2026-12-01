#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHOGKGJFNNI.h"

class PHCPDJMBCIM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PIMCABELLJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7C82A0)
#define PIMCABELLJN_AJNDPKHCJGB_OFFSET UNITYSDK_OFFSET(0x1E7C8830)
#define PIMCABELLJN_CDFDLDBONMG_OFFSET UNITYSDK_OFFSET(0x1E7C8C80)
#define PIMCABELLJN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7C85D0)
#define PIMCABELLJN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7C8790)
#define PIMCABELLJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7C8530)
#define PIMCABELLJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7C84B0)
#define PIMCABELLJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7C8260)
#define PIMCABELLJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C8580)

inline static constexpr unsigned int PIMCABELLJN_TypeDefinitionIndex = 9771;

class PIMCABELLJN
{
public:
	::Il2CppArray<::PHCPDJMBCIM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::NHOGKGJFNNI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMCABELLJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMCABELLJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PIMCABELLJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMCABELLJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMCABELLJN_HLAKNAIHFME_OFFSET))(this);
	}

	::PHCPDJMBCIM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PHCPDJMBCIM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIMCABELLJN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PHCPDJMBCIM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PHCPDJMBCIM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMCABELLJN_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Boolean AJNDPKHCJGB(::System::String* HAKHDOKDNHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PIMCABELLJN_AJNDPKHCJGB_OFFSET))(this, HAKHDOKDNHO);
	}

	::System::Boolean CDFDLDBONMG(::System::String* HAKHDOKDNHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PIMCABELLJN_CDFDLDBONMG_OFFSET))(this, HAKHDOKDNHO);
	}
};
