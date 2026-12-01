#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONCPJAKLIDN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KKPADMACIGL.h"

class AJIGFPFJLAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEPDMLKDCFH_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x17FC16A0)
#define BEPDMLKDCFH_DFCHNHGDCAK_OFFSET UNITYSDK_OFFSET(0x17FC12C0)
#define BEPDMLKDCFH_FCGEHMMBGJJ_OFFSET UNITYSDK_OFFSET(0x17FC1590)
#define BEPDMLKDCFH_NAMGPECDIAM_OFFSET UNITYSDK_OFFSET(0x17FC1550)
#define BEPDMLKDCFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FC11D0)

inline static constexpr unsigned int BEPDMLKDCFH_TypeDefinitionIndex = 81107;

class BEPDMLKDCFH : public ::System::Object
{
public:
	static ::AJIGFPFJLAE** StaticGet_PMPGDOODNNN()
	{
		return (::AJIGFPFJLAE**)Il2CppClass::FromTypeDefinitionIndex(BEPDMLKDCFH_TypeDefinitionIndex)->GetStaticField(0x43310);
	}
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_MPNAFKJIECG()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BEPDMLKDCFH_TypeDefinitionIndex)->GetStaticField(0x43318);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEPDMLKDCFH__CCTOR_OFFSET))();
	}

	static ::ONCPJAKLIDN DFCHNHGDCAK(::System::String* DBGODLAFBDF)
	{
		return ((::ONCPJAKLIDN(*)(::System::String*))((::PBYTE)hIl2Cpp + BEPDMLKDCFH_DFCHNHGDCAK_OFFSET))(DBGODLAFBDF);
	}

	static ::System::Void NAMGPECDIAM(::System::String* EJHFOCIBAGA)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BEPDMLKDCFH_NAMGPECDIAM_OFFSET))(EJHFOCIBAGA);
	}

	static ::System::Boolean FCGEHMMBGJJ(::KKPADMACIGL OFKGDHIOHKG)
	{
		return ((::System::Boolean(*)(::KKPADMACIGL))((::PBYTE)hIl2Cpp + BEPDMLKDCFH_FCGEHMMBGJJ_OFFSET))(OFKGDHIOHKG);
	}

	static ::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEPDMLKDCFH_CIMGJNBCKKP_OFFSET))();
	}
};
