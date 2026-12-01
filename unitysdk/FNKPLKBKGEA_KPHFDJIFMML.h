#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPPIMIFGIBJ;
template <typename T> class GNLPHIKEIML_1;

#define FNKPLKBKGEA_KPHFDJIFMML_COFAELKANFA_OFFSET UNITYSDK_OFFSET(0x18EBFD70)
#define FNKPLKBKGEA_KPHFDJIFMML__CTOR_OFFSET UNITYSDK_OFFSET(0x18EBFD60)

inline static constexpr unsigned int FNKPLKBKGEA_KPHFDJIFMML_TypeDefinitionIndex = 51162;

class FNKPLKBKGEA_KPHFDJIFMML : public ::System::Object
{
public:
	::GNLPHIKEIML_1<::System::UInt32>* HNCJHEOKKJG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKPLKBKGEA_KPHFDJIFMML__CTOR_OFFSET))(this);
	}

	::System::Int32 COFAELKANFA(::OPPIMIFGIBJ* PCFDCCAFEGO, ::OPPIMIFGIBJ* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OPPIMIFGIBJ*, ::OPPIMIFGIBJ*))((::PBYTE)hIl2Cpp + FNKPLKBKGEA_KPHFDJIFMML_COFAELKANFA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
