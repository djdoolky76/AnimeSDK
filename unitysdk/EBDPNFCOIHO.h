#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEFKFCMIPEH.h"

namespace MoleMole::FlatBuffers::Config { class LevelPatternTemplate; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EBDPNFCOIHO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19F1E4F0)
#define EBDPNFCOIHO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19F1EBE0)
#define EBDPNFCOIHO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19F1EB20)
#define EBDPNFCOIHO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19F1E7F0)
#define EBDPNFCOIHO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19F1E740)
#define EBDPNFCOIHO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19F1E8C0)
#define EBDPNFCOIHO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19F1E4B0)
#define EBDPNFCOIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1E870)

inline static constexpr unsigned int EBDPNFCOIHO_TypeDefinitionIndex = 76728;

class EBDPNFCOIHO
{
public:
	::Il2CppArray<::MoleMole::FlatBuffers::Config::LevelPatternTemplate*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HEFKFCMIPEH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDPNFCOIHO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDPNFCOIHO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EBDPNFCOIHO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDPNFCOIHO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDPNFCOIHO_HLAKNAIHFME_OFFSET))(this);
	}

	::MoleMole::FlatBuffers::Config::LevelPatternTemplate* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::FlatBuffers::Config::LevelPatternTemplate*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBDPNFCOIHO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::Il2CppArray<::MoleMole::FlatBuffers::Config::LevelPatternTemplate*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::MoleMole::FlatBuffers::Config::LevelPatternTemplate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDPNFCOIHO_HEOCKCBIPIM_OFFSET))(this);
	}

	::MoleMole::FlatBuffers::Config::LevelPatternTemplate* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::FlatBuffers::Config::LevelPatternTemplate*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EBDPNFCOIHO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
