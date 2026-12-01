#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBigSceneGroupEntityPriority; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GHDDHIOCEFL_BFBEKJGAJBK_OFFSET UNITYSDK_OFFSET(0x12D98E40)
#define GHDDHIOCEFL_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x12D994D0)
#define GHDDHIOCEFL_EEOFEBLFGDI_OFFSET UNITYSDK_OFFSET(0x12D99020)
#define GHDDHIOCEFL_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x12D997C0)
#define GHDDHIOCEFL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x12D99480)
#define GHDDHIOCEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x12D98E30)

inline static constexpr unsigned int GHDDHIOCEFL_TypeDefinitionIndex = 43639;

class GHDDHIOCEFL : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>** StaticGet_AIPLEPBLGLA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GHDDHIOCEFL_TypeDefinitionIndex)->GetStaticField(0x466C0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDDHIOCEFL__CTOR_OFFSET))(this);
	}

	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* BFBEKJGAJBK()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>*(*)())((::PBYTE)hIl2Cpp + GHDDHIOCEFL_BFBEKJGAJBK_OFFSET))();
	}

	static ::System::Void EEOFEBLFGDI(::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>* JKLIPIBHLEE)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigBigSceneGroupEntityPriority*>*))((::PBYTE)hIl2Cpp + GHDDHIOCEFL_EEOFEBLFGDI_OFFSET))(JKLIPIBHLEE);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHDDHIOCEFL_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GHDDHIOCEFL_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GHDDHIOCEFL_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
