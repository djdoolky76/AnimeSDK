#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BNJEAJDFJPB;
class CPOIMCEIIIK;
class FFLDACACEEP;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PENCFFBKMNJ_DANFJPLDNGA_OFFSET UNITYSDK_OFFSET(0x192A8940)
#define PENCFFBKMNJ_DFBJOGLFDOE_OFFSET UNITYSDK_OFFSET(0x192A8B00)
#define PENCFFBKMNJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x192A80F0)
#define PENCFFBKMNJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x192A8090)
#define PENCFFBKMNJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x192A7250)
#define PENCFFBKMNJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x192A72D0)
#define PENCFFBKMNJ_KCLGGDGCMOE_OFFSET UNITYSDK_OFFSET(0x192A8BE0)
#define PENCFFBKMNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x192A8930)

inline static constexpr unsigned int PENCFFBKMNJ_TypeDefinitionIndex = 76396;

class PENCFFBKMNJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BNJEAJDFJPB*>* CMOELPGIAKN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CPOIMCEIIIK*>* OOBKLKGLJGE; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* GHKPIIKANGF; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* IBPLHMKMGHA; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* NCHLGMMDKCO; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* KPEBJLHKLPJ; // 0x38
	::FFLDACACEEP* KEAOKGAOOPC; // 0x40
	::System::Collections::Generic::List_1<::CPOIMCEIIIK*>* GHALANFDBFD; // 0x48
	::System::Int32 JGEPCIMLLKM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENCFFBKMNJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PENCFFBKMNJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PENCFFBKMNJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void DANFJPLDNGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENCFFBKMNJ_DANFJPLDNGA_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::CPOIMCEIIIK*>* DFBJOGLFDOE()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::CPOIMCEIIIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PENCFFBKMNJ_DFBJOGLFDOE_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PENCFFBKMNJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PENCFFBKMNJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean KCLGGDGCMOE(::System::Int32 JJEAPGJFNDF, ::CPOIMCEIIIK*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CPOIMCEIIIK*&))((::PBYTE)hIl2Cpp + PENCFFBKMNJ_KCLGGDGCMOE_OFFSET))(this, JJEAPGJFNDF, HBJOMBHDEDL);
	}
};
