#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"

class OOLMKHJBLJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define LAGAOMDOJDF_AFLGIAKCLEL_OFFSET UNITYSDK_OFFSET(0x1F9DB640)
#define LAGAOMDOJDF_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1F9DB3D0)
#define LAGAOMDOJDF_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x1F9DB3B0)
#define LAGAOMDOJDF_IGAEJEMLEMB_OFFSET UNITYSDK_OFFSET(0x1F9DB550)
#define LAGAOMDOJDF_IGNBGKKOKMM_OFFSET UNITYSDK_OFFSET(0x1F9DB880)
#define LAGAOMDOJDF_LANJNCNKNKA_OFFSET UNITYSDK_OFFSET(0x1F9DB6F0)
#define LAGAOMDOJDF_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x1F9DB7E0)
#define LAGAOMDOJDF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F9DB360)
#define LAGAOMDOJDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DAC60)

inline static constexpr unsigned int LAGAOMDOJDF_TypeDefinitionIndex = 97492;

class LAGAOMDOJDF : public ::System::Object
{
public:
	static ::LAGAOMDOJDF** StaticGet_CCEECIOJPNO()
	{
		return (::LAGAOMDOJDF**)Il2CppClass::FromTypeDefinitionIndex(LAGAOMDOJDF_TypeDefinitionIndex)->GetStaticField(0x560D0);
	}
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::ValueTuple_2<::OOLMKHJBLJN*, ::System::Int32>>* PPOEMCOLEMD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAGAOMDOJDF__CCTOR_OFFSET))();
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA(::System::String* NEMKIJAJPDC, ::OOLMKHJBLJN* CBGGOBKGLBE, ::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::OOLMKHJBLJN*, ::System::Int32))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_CBKLCIHLEOA_OFFSET))(this, NEMKIJAJPDC, CBGGOBKGLBE, KBDIPAIAKNE);
	}

	::System::Int32 IGAEJEMLEMB(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_IGAEJEMLEMB_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32>>* AFLGIAKCLEL()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_3<::System::String*, ::OOLMKHJBLJN*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_AFLGIAKCLEL_OFFSET))(this);
	}

	::OOLMKHJBLJN* LANJNCNKNKA(::System::String* NEMKIJAJPDC)
	{
		return ((::OOLMKHJBLJN*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_LANJNCNKNKA_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Boolean PCGHIKDCAIJ(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_PCGHIKDCAIJ_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Boolean IGNBGKKOKMM(::System::String* NEMKIJAJPDC, ::OOLMKHJBLJN* CBGGOBKGLBE, ::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::OOLMKHJBLJN*, ::System::Int32))((::PBYTE)hIl2Cpp + LAGAOMDOJDF_IGNBGKKOKMM_OFFSET))(this, NEMKIJAJPDC, CBGGOBKGLBE, KBDIPAIAKNE);
	}
};
