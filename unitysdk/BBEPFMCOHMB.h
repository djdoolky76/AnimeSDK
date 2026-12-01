#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DDDOIEAOIOJ;
class PIKPGADJIDM;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define BBEPFMCOHMB_AHHEKOCKPMP_1_OFFSET UNITYSDK_OFFSET(0x1995C700)
#define BBEPFMCOHMB_AHHEKOCKPMP_OFFSET UNITYSDK_OFFSET(0x1995C4D0)
#define BBEPFMCOHMB_BPCBBANNBKA_OFFSET UNITYSDK_OFFSET(0x1995C7F0)
#define BBEPFMCOHMB_CKMLABLAMNA_OFFSET UNITYSDK_OFFSET(0x1995C660)
#define BBEPFMCOHMB_GPFKPFHAADF_OFFSET UNITYSDK_OFFSET(0x1995C5E0)
#define BBEPFMCOHMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1995C440)

inline static constexpr unsigned int BBEPFMCOHMB_TypeDefinitionIndex = 41782;

class BBEPFMCOHMB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::DDDOIEAOIOJ*>* GFPBNBGLEKH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEPFMCOHMB__CTOR_OFFSET))(this);
	}

	::DDDOIEAOIOJ* AHHEKOCKPMP(::PIKPGADJIDM* OGCJFBMCBNJ)
	{
		return ((::DDDOIEAOIOJ*(*)(::PVOID, ::PIKPGADJIDM*))((::PBYTE)hIl2Cpp + BBEPFMCOHMB_AHHEKOCKPMP_OFFSET))(this, OGCJFBMCBNJ);
	}

	::System::Collections::Generic::IEnumerable_1<::DDDOIEAOIOJ*>* GPFKPFHAADF()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::DDDOIEAOIOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEPFMCOHMB_GPFKPFHAADF_OFFSET))(this);
	}

	::System::Void CKMLABLAMNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBEPFMCOHMB_CKMLABLAMNA_OFFSET))(this);
	}

	::DDDOIEAOIOJ* AHHEKOCKPMP_1(::System::Type* CAFHMMBAGMB)
	{
		return ((::DDDOIEAOIOJ*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + BBEPFMCOHMB_AHHEKOCKPMP_1_OFFSET))(this, CAFHMMBAGMB);
	}

	::System::Void BPCBBANNBKA(::PIKPGADJIDM* BOOOJEOJFMD)
	{
		return ((::System::Void(*)(::PVOID, ::PIKPGADJIDM*))((::PBYTE)hIl2Cpp + BBEPFMCOHMB_BPCBBANNBKA_OFFSET))(this, BOOOJEOJFMD);
	}
};
