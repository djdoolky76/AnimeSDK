#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNKMJHBDGFE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class CBFGGKOHNKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AIGGCKGFMBK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1900EA00)
#define AIGGCKGFMBK_BFMDOIGOPBO_OFFSET UNITYSDK_OFFSET(0x1900F490)
#define AIGGCKGFMBK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1900F2C0)
#define AIGGCKGFMBK_FBOPDABCOEA_OFFSET UNITYSDK_OFFSET(0x1900F480)
#define AIGGCKGFMBK_HELJPHAFNKO_OFFSET UNITYSDK_OFFSET(0x1900F250)
#define AIGGCKGFMBK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1900ECA0)
#define AIGGCKGFMBK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1900F190)
#define AIGGCKGFMBK_HIIPEKFGEIN_OFFSET UNITYSDK_OFFSET(0x1900F230)
#define AIGGCKGFMBK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1900F270)
#define AIGGCKGFMBK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1900EC10)
#define AIGGCKGFMBK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1900E9C0)
#define AIGGCKGFMBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1900E970)

inline static constexpr unsigned int AIGGCKGFMBK_TypeDefinitionIndex = 14772;

class AIGGCKGFMBK
{
public:
	::JNKMJHBDGFE KCEHKENCMFF; // 0x20
	::Il2CppArray<::CBFGGKOHNKB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 IIHGGDNOGFD; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x54
	::System::Int32 JDHCMAOFLGE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGCKGFMBK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_HLAKNAIHFME_OFFSET))(this);
	}

	::CBFGGKOHNKB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CBFGGKOHNKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CBFGGKOHNKB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CBFGGKOHNKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Void FBOPDABCOEA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_FBOPDABCOEA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HELJPHAFNKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_HELJPHAFNKO_OFFSET))(this);
	}

	::System::Void BFMDOIGOPBO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_BFMDOIGOPBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HIIPEKFGEIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGGCKGFMBK_HIIPEKFGEIN_OFFSET))(this);
	}
};
