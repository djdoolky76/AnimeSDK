#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/APHIJJAIFPH.h"

class ALMKJMHMOCO;
class LFHNDPPFBGE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAODHOCBEEL_PAMNLJEGEDP_1_OFFSET UNITYSDK_OFFSET(0x19299D00)
#define PAODHOCBEEL_PAMNLJEGEDP_OFFSET UNITYSDK_OFFSET(0x19299A80)
#define PAODHOCBEEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x19299880)

inline static constexpr unsigned int PAODHOCBEEL_TypeDefinitionIndex = 61554;

class PAODHOCBEEL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::LFHNDPPFBGE*>** StaticGet_NOKOBOMMJGF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::LFHNDPPFBGE*>**)Il2CppClass::FromTypeDefinitionIndex(PAODHOCBEEL_TypeDefinitionIndex)->GetStaticField(0x55490);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAODHOCBEEL__CCTOR_OFFSET))();
	}

	static ::APHIJJAIFPH PAMNLJEGEDP(::ALMKJMHMOCO* KNIJMGMHKNA, ::ALMKJMHMOCO* GPMPDIGCOMM)
	{
		return ((::APHIJJAIFPH(*)(::ALMKJMHMOCO*, ::ALMKJMHMOCO*))((::PBYTE)hIl2Cpp + PAODHOCBEEL_PAMNLJEGEDP_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM);
	}

	static ::APHIJJAIFPH PAMNLJEGEDP_1(::ALMKJMHMOCO* DLNBLNMKIMH)
	{
		return ((::APHIJJAIFPH(*)(::ALMKJMHMOCO*))((::PBYTE)hIl2Cpp + PAODHOCBEEL_PAMNLJEGEDP_1_OFFSET))(DLNBLNMKIMH);
	}
};
