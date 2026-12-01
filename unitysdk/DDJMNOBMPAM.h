#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class ECPFJOBDPJL;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDJMNOBMPAM_BACFKCDHGOB_OFFSET UNITYSDK_OFFSET(0x153535D0)
#define DDJMNOBMPAM_CMEAKDMBDLE_OFFSET UNITYSDK_OFFSET(0x15353840)
#define DDJMNOBMPAM_FCAAKFFJGIE_OFFSET UNITYSDK_OFFSET(0x15353760)
#define DDJMNOBMPAM_JMBJHHHEHMP_OFFSET UNITYSDK_OFFSET(0x15353680)
#define DDJMNOBMPAM__CTOR_OFFSET UNITYSDK_OFFSET(0x153534D0)

inline static constexpr unsigned int DDJMNOBMPAM_TypeDefinitionIndex = 12093;

class DDJMNOBMPAM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::ECPFJOBDPJL*>* IOJNHBOJAKE; // 0x10
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::ECPFJOBDPJL*>* NNDKPLKMJLO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDJMNOBMPAM__CTOR_OFFSET))(this);
	}

	::System::Void BACFKCDHGOB(::Foundation::AssetPath GFHIGMFALEB, ::ECPFJOBDPJL* DPDADDHBCHI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::ECPFJOBDPJL*))((::PBYTE)hIl2Cpp + DDJMNOBMPAM_BACFKCDHGOB_OFFSET))(this, GFHIGMFALEB, DPDADDHBCHI);
	}

	::System::Boolean JMBJHHHEHMP(::Foundation::AssetPath GFHIGMFALEB, ::ECPFJOBDPJL*& HKMHNOIABAP)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath, ::ECPFJOBDPJL*&))((::PBYTE)hIl2Cpp + DDJMNOBMPAM_JMBJHHHEHMP_OFFSET))(this, GFHIGMFALEB, HKMHNOIABAP);
	}

	::System::Boolean FCAAKFFJGIE(::Foundation::AssetPath GFHIGMFALEB, ::ECPFJOBDPJL*& DPDADDHBCHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::AssetPath, ::ECPFJOBDPJL*&))((::PBYTE)hIl2Cpp + DDJMNOBMPAM_FCAAKFFJGIE_OFFSET))(this, GFHIGMFALEB, DPDADDHBCHI);
	}

	::System::Void CMEAKDMBDLE(::Foundation::AssetPath GFHIGMFALEB, ::ECPFJOBDPJL* HKMHNOIABAP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::ECPFJOBDPJL*))((::PBYTE)hIl2Cpp + DDJMNOBMPAM_CMEAKDMBDLE_OFFSET))(this, GFHIGMFALEB, HKMHNOIABAP);
	}
};
