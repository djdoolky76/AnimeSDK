#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AILAOAPDCKC.h"
#include "unitysdk/System/Object.h"

class DLAAPHFNPCC;
class FHJBGANJNAL;
class MEFOOHMCOBI;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define CHHONEMMNOF_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x13947E10)
#define CHHONEMMNOF_LAKEBOLOJNJ_OFFSET UNITYSDK_OFFSET(0x139480E0)
#define CHHONEMMNOF_LDLCFKANBOO_1_OFFSET UNITYSDK_OFFSET(0x13947F60)
#define CHHONEMMNOF_LDLCFKANBOO_OFFSET UNITYSDK_OFFSET(0x139473D0)
#define CHHONEMMNOF_LNGLHLEGKDG_OFFSET UNITYSDK_OFFSET(0x13947B50)
#define CHHONEMMNOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x139471A0)

inline static constexpr unsigned int CHHONEMMNOF_TypeDefinitionIndex = 95467;

class CHHONEMMNOF : public ::System::Object
{
public:
	static ::DLAAPHFNPCC** StaticGet_EIDDPLJIAHD()
	{
		return (::DLAAPHFNPCC**)Il2CppClass::FromTypeDefinitionIndex(CHHONEMMNOF_TypeDefinitionIndex)->GetStaticField(0x483A0);
	}
	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*>** StaticGet_DHENKHGIFJO()
	{
		return (::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Action_1<::FHJBGANJNAL*>*>**)Il2CppClass::FromTypeDefinitionIndex(CHHONEMMNOF_TypeDefinitionIndex)->GetStaticField(0x483A8);
	}
	// static const ::System::Int32 HGKDOOFAKIA = -0x1; // 0x0
	// static const ::System::Int32 PONKANNCNNB = 0x1; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHHONEMMNOF__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* LDLCFKANBOO(::AILAOAPDCKC CFGFHGEBLDL)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::AILAOAPDCKC))((::PBYTE)hIl2Cpp + CHHONEMMNOF_LDLCFKANBOO_OFFSET))(CFGFHGEBLDL);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* LNGLHLEGKDG(::System::Collections::Generic::IEnumerable_1<::MEFOOHMCOBI*>* JFBBHCNMCHB)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Collections::Generic::IEnumerable_1<::MEFOOHMCOBI*>*))((::PBYTE)hIl2Cpp + CHHONEMMNOF_LNGLHLEGKDG_OFFSET))(JFBBHCNMCHB);
	}

	static ::FHJBGANJNAL* FCMCFAJKCED(::System::Int32 JJEAPGJFNDF)
	{
		return ((::FHJBGANJNAL*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CHHONEMMNOF_FCMCFAJKCED_OFFSET))(JJEAPGJFNDF);
	}

	static ::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>* LDLCFKANBOO_1(::System::Int32 AMPCJAGPKHP, ::System::Int32 ABPJOIAFCAM)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::Battle::Entity*>*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHHONEMMNOF_LDLCFKANBOO_1_OFFSET))(AMPCJAGPKHP, ABPJOIAFCAM);
	}

	static ::System::Single LAKEBOLOJNJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CHHONEMMNOF_LAKEBOLOJNJ_OFFSET))(GKLLGGAELNG);
	}
};
