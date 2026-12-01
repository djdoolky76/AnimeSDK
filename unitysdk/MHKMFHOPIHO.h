#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class CEFDMCAOCMB;
namespace System { class String; }

#define MHKMFHOPIHO_EQUALS_OFFSET UNITYSDK_OFFSET(0x11D8E1F0)
#define MHKMFHOPIHO_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x11D8E5A0)
#define MHKMFHOPIHO_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x11D8E4B0)
#define MHKMFHOPIHO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x11D8E300)
#define MHKMFHOPIHO_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x11D8E430)
#define MHKMFHOPIHO_INFMOGMPMHG_OFFSET UNITYSDK_OFFSET(0x11D8E520)
#define MHKMFHOPIHO_JPLPPEPNDCP_OFFSET UNITYSDK_OFFSET(0x11D8E440)
#define MHKMFHOPIHO_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x11D8E4A0)
#define MHKMFHOPIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8E1E0)

inline static constexpr unsigned int MHKMFHOPIHO_TypeDefinitionIndex = 39191;

class MHKMFHOPIHO : public ::System::Object
{
public:
	::System::String* AHAFEJEFGGI; // 0x10
	::CEFDMCAOCMB* BHPBKGFOFJM; // 0x18
	::System::Boolean JHLBPANGOGM; // 0x20
	::System::Byte _padding0[0x3];
	::System::Nullable_1<::System::Single> CKOENHPKEGJ; // 0x24

	::System::Void _ctor(::CEFDMCAOCMB* CFMMMFNMFKC, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::CEFDMCAOCMB*, ::System::String*))((::PBYTE)hIl2Cpp + MHKMFHOPIHO__CTOR_OFFSET))(this, CFMMMFNMFKC, GJAIDBBKNBF);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean JPLPPEPNDCP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_JPLPPEPNDCP_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_KFOEDOONLKE_OFFSET))(this);
	}

	static ::System::Boolean GCBMLKHCMPC(::MHKMFHOPIHO* GOGJODBCPHH, ::MHKMFHOPIHO* LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::MHKMFHOPIHO*, ::MHKMFHOPIHO*))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}

	::System::Int32 INFMOGMPMHG(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_INFMOGMPMHG_OFFSET))(this, NFFGCGIEKIO);
	}

	static ::System::Boolean FCJEACJMACP(::MHKMFHOPIHO* GOGJODBCPHH, ::MHKMFHOPIHO* LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::MHKMFHOPIHO*, ::MHKMFHOPIHO*))((::PBYTE)hIl2Cpp + MHKMFHOPIHO_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
};
