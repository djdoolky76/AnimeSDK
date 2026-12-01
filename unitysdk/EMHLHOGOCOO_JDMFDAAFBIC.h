#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MDFLGPNNMGE;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define EMHLHOGOCOO_JDMFDAAFBIC_NMCMOFDAMLM_OFFSET UNITYSDK_OFFSET(0x161281B0)
#define EMHLHOGOCOO_JDMFDAAFBIC_PNEMFCIHKMG_OFFSET UNITYSDK_OFFSET(0x16128100)
#define EMHLHOGOCOO_JDMFDAAFBIC__CTOR_OFFSET UNITYSDK_OFFSET(0x161280F0)

inline static constexpr unsigned int EMHLHOGOCOO_JDMFDAAFBIC_TypeDefinitionIndex = 52683;

class EMHLHOGOCOO_JDMFDAAFBIC : public ::System::Object
{
public:
	::System::Action_1<::GNLPHIKEIML_1<::MDFLGPNNMGE*>*>* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18
	::System::UInt32 LMPFBEBFCEG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_JDMFDAAFBIC__CTOR_OFFSET))(this);
	}

	::System::Void PNEMFCIHKMG(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_JDMFDAAFBIC_PNEMFCIHKMG_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void NMCMOFDAMLM(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EMHLHOGOCOO_JDMFDAAFBIC_NMCMOFDAMLM_OFFSET))(this, BCEPDKEODDN);
	}
};
