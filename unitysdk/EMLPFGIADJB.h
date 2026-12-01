#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHGJKCHFGMP.h"

class AJDNFEJLAOG;
namespace MoleMole::Config { class ConfigUIEndFunctionNode; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMLPFGIADJB_BOIEHBDGNBC_OFFSET UNITYSDK_OFFSET(0x19A4A430)
#define EMLPFGIADJB_GDDKKJOFBAP_OFFSET UNITYSDK_OFFSET(0x19A4A4B0)
#define EMLPFGIADJB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A4A240)

inline static constexpr unsigned int EMLPFGIADJB_TypeDefinitionIndex = 63366;

class EMLPFGIADJB : public ::PHGJKCHFGMP
{
public:
	// static const ::System::Int32 AGLOABFDEOO = -0x2; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* KFGIAHOELBP; // 0x18

	::System::Void _ctor(::AJDNFEJLAOG* ODLNPKLEJEJ, ::MoleMole::Config::ConfigUIEndFunctionNode* OJAHGPEBKPB)
	{
		return ((::System::Void(*)(::PVOID, ::AJDNFEJLAOG*, ::MoleMole::Config::ConfigUIEndFunctionNode*))((::PBYTE)hIl2Cpp + EMLPFGIADJB__CTOR_OFFSET))(this, ODLNPKLEJEJ, OJAHGPEBKPB);
	}

	::System::Void BOIEHBDGNBC(::System::Int32 JMJBAANJENM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMLPFGIADJB_BOIEHBDGNBC_OFFSET))(this, JMJBAANJENM);
	}

	::System::Boolean GDDKKJOFBAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLPFGIADJB_GDDKKJOFBAP_OFFSET))(this);
	}
};
