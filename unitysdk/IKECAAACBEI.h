#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OBOMOAJAINH.h"

namespace System { class Random; }

#define IKECAAACBEI_EFKBBDAKFDF_OFFSET UNITYSDK_OFFSET(0x20527D20)
#define IKECAAACBEI_GLIIIEEOKOC_OFFSET UNITYSDK_OFFSET(0x20527600)
#define IKECAAACBEI_JKCNCOOEPPO_OFFSET UNITYSDK_OFFSET(0x20527B30)
#define IKECAAACBEI_KNCBIBNLCND_OFFSET UNITYSDK_OFFSET(0x205279C0)
#define IKECAAACBEI_OOBFEEJEHDJ_OFFSET UNITYSDK_OFFSET(0x20527450)
#define IKECAAACBEI_PADHCDFIPFK_OFFSET UNITYSDK_OFFSET(0x20527930)
#define IKECAAACBEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x20527400)
#define IKECAAACBEI__CTOR_OFFSET UNITYSDK_OFFSET(0x205275F0)

inline static constexpr unsigned int IKECAAACBEI_TypeDefinitionIndex = 19331;

class IKECAAACBEI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Double>** StaticGet_KKCMJLFALFC()
	{
		return (::Il2CppArray<::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(IKECAAACBEI_TypeDefinitionIndex)->GetStaticField(0x9230);
	}
	::System::Random* JFBGBNNNCML; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKECAAACBEI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKECAAACBEI__CTOR_OFFSET))(this);
	}

	static ::System::Void OOBFEEJEHDJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IKECAAACBEI_OOBFEEJEHDJ_OFFSET))();
	}

	::System::Void PADHCDFIPFK(::System::Int32 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKECAAACBEI_PADHCDFIPFK_OFFSET))(this, JOEMPAKFFNM);
	}

	static ::System::Double KNCBIBNLCND(::System::Double GOPGFMPGLAA)
	{
		return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + IKECAAACBEI_KNCBIBNLCND_OFFSET))(GOPGFMPGLAA);
	}

	::OBOMOAJAINH JKCNCOOEPPO(::OBOMOAJAINH LIAKPCCGNHN)
	{
		return ((::OBOMOAJAINH(*)(::PVOID, ::OBOMOAJAINH))((::PBYTE)hIl2Cpp + IKECAAACBEI_JKCNCOOEPPO_OFFSET))(this, LIAKPCCGNHN);
	}

	::System::Boolean EFKBBDAKFDF(::System::Int32 EKHOJFFKJED)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKECAAACBEI_EFKBBDAKFDF_OFFSET))(this, EKHOJFFKJED);
	}

	static ::System::Double GLIIIEEOKOC(::System::Double LIAKPCCGNHN)
	{
		return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + IKECAAACBEI_GLIIIEEOKOC_OFFSET))(LIAKPCCGNHN);
	}
};
