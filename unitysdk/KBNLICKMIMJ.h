#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCELPPBFINE.h"
#include "unitysdk/MoleMole/Config/InputGroup.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBNLICKMIMJ_DMJLJJPLABF_1_OFFSET UNITYSDK_OFFSET(0x1C4012B0)
#define KBNLICKMIMJ_DMJLJJPLABF_OFFSET UNITYSDK_OFFSET(0x1C400A90)
#define KBNLICKMIMJ_FFEDJFJFPKG_OFFSET UNITYSDK_OFFSET(0x1C4007E0)
#define KBNLICKMIMJ_HACEKCHPCBH_OFFSET UNITYSDK_OFFSET(0x1C401030)
#define KBNLICKMIMJ_LNMBLGNCCKA_OFFSET UNITYSDK_OFFSET(0x1C4005E0)
#define KBNLICKMIMJ_OINBDCNFBLF_OFFSET UNITYSDK_OFFSET(0x1C400DB0)
#define KBNLICKMIMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C400550)

inline static constexpr unsigned int KBNLICKMIMJ_TypeDefinitionIndex = 69143;

class KBNLICKMIMJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_FKDLFAHENIP()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(KBNLICKMIMJ_TypeDefinitionIndex)->GetStaticField(0x4F590);
	}
	static ::Il2CppArray<::FCELPPBFINE>** StaticGet_EKKMPAJFPBI()
	{
		return (::Il2CppArray<::FCELPPBFINE>**)Il2CppClass::FromTypeDefinitionIndex(KBNLICKMIMJ_TypeDefinitionIndex)->GetStaticField(0x4F598);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBNLICKMIMJ__CCTOR_OFFSET))();
	}

	static ::System::Void LNMBLGNCCKA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBNLICKMIMJ_LNMBLGNCCKA_OFFSET))();
	}

	static ::System::Void FFEDJFJFPKG(::FCELPPBFINE GCCAJHJKKJI, ::MoleMole::Config::InputGroup NICOKHBKLJB)
	{
		return ((::System::Void(*)(::FCELPPBFINE, ::MoleMole::Config::InputGroup))((::PBYTE)hIl2Cpp + KBNLICKMIMJ_FFEDJFJFPKG_OFFSET))(GCCAJHJKKJI, NICOKHBKLJB);
	}

	static ::System::Void DMJLJJPLABF(::System::Boolean GBKFBFNDLCL, ::MoleMole::Config::InputGroup NICOKHBKLJB, ::FCELPPBFINE GCCAJHJKKJI, ::System::Single CPEPAIMGIKF, ::System::Boolean EGPEDLPDIBI)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Config::InputGroup, ::FCELPPBFINE, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + KBNLICKMIMJ_DMJLJJPLABF_OFFSET))(GBKFBFNDLCL, NICOKHBKLJB, GCCAJHJKKJI, CPEPAIMGIKF, EGPEDLPDIBI);
	}

	static ::System::Void DMJLJJPLABF_1(::System::Boolean GBKFBFNDLCL, ::MoleMole::Config::InputGroup NICOKHBKLJB, ::FCELPPBFINE GCCAJHJKKJI, ::System::Int32 IBCFHHIGMCB, ::System::Boolean EGPEDLPDIBI)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Config::InputGroup, ::FCELPPBFINE, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KBNLICKMIMJ_DMJLJJPLABF_1_OFFSET))(GBKFBFNDLCL, NICOKHBKLJB, GCCAJHJKKJI, IBCFHHIGMCB, EGPEDLPDIBI);
	}

	static ::System::Void HACEKCHPCBH(::System::Boolean GBKFBFNDLCL, ::MoleMole::Config::InputGroup NICOKHBKLJB, ::FCELPPBFINE GCCAJHJKKJI, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Config::InputGroup, ::FCELPPBFINE, ::System::Int32))((::PBYTE)hIl2Cpp + KBNLICKMIMJ_HACEKCHPCBH_OFFSET))(GBKFBFNDLCL, NICOKHBKLJB, GCCAJHJKKJI, IBCFHHIGMCB);
	}

	static ::System::Void OINBDCNFBLF(::System::Boolean GBKFBFNDLCL, ::MoleMole::Config::InputGroup NICOKHBKLJB, ::FCELPPBFINE GCCAJHJKKJI, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Config::InputGroup, ::FCELPPBFINE, ::System::Int32))((::PBYTE)hIl2Cpp + KBNLICKMIMJ_OINBDCNFBLF_OFFSET))(GBKFBFNDLCL, NICOKHBKLJB, GCCAJHJKKJI, IBCFHHIGMCB);
	}
};
