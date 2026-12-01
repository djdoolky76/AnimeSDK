#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/Container/SparseElementHandle_1.h"

class NCOJKBLALCD;

#define ABPMHCFPICM___C_APHJAKKIPFH_OFFSET UNITYSDK_OFFSET(0x13A5FF70)
#define ABPMHCFPICM___C_MJNDGCHHNBH_OFFSET UNITYSDK_OFFSET(0x13A60030)
#define ABPMHCFPICM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A5FF20)
#define ABPMHCFPICM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5FF60)

inline static constexpr unsigned int ABPMHCFPICM___c_TypeDefinitionIndex = 48963;

class ABPMHCFPICM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ABPMHCFPICM___c_TypeDefinitionIndex)->GetStaticField(0x53BA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABPMHCFPICM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM___C__CTOR_OFFSET))(this);
	}

	::System::Void APHJAKKIPFH(::NCOJKBLALCD*& HNKPIJBBEMN, ::Foundation::ViewObject::Container::SparseElementHandle_1<::NCOJKBLALCD*> GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::NCOJKBLALCD*&, ::Foundation::ViewObject::Container::SparseElementHandle_1<::NCOJKBLALCD*>))((::PBYTE)hIl2Cpp + ABPMHCFPICM___C_APHJAKKIPFH_OFFSET))(this, HNKPIJBBEMN, GLOKBHBFPLB);
	}

	::System::Void MJNDGCHHNBH(::NCOJKBLALCD*& HNKPIJBBEMN, ::Foundation::ViewObject::Container::SparseElementHandle_1<::NCOJKBLALCD*> GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::NCOJKBLALCD*&, ::Foundation::ViewObject::Container::SparseElementHandle_1<::NCOJKBLALCD*>))((::PBYTE)hIl2Cpp + ABPMHCFPICM___C_MJNDGCHHNBH_OFFSET))(this, HNKPIJBBEMN, GLOKBHBFPLB);
	}
};
