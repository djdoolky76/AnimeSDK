#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMHOJFKKCLN.h"

class OIDDJDFFFEE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DCHHHGCLAPA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AECBB0)
#define DCHHHGCLAPA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17AECE90)
#define DCHHHGCLAPA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17AED080)
#define DCHHHGCLAPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AECE40)
#define DCHHHGCLAPA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AECDC0)
#define DCHHHGCLAPA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AECB70)
#define DCHHHGCLAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17AECB20)

inline static constexpr unsigned int DCHHHGCLAPA_TypeDefinitionIndex = 12280;

class DCHHHGCLAPA
{
public:
	::JMHOJFKKCLN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::OIDDJDFFFEE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHHGCLAPA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHHGCLAPA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCHHHGCLAPA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHHGCLAPA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHHGCLAPA_HLAKNAIHFME_OFFSET))(this);
	}

	::OIDDJDFFFEE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OIDDJDFFFEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCHHHGCLAPA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OIDDJDFFFEE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OIDDJDFFFEE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHHGCLAPA_HEOCKCBIPIM_OFFSET))(this);
	}
};
