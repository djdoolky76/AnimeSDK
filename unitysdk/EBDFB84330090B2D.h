#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AED694A59C911555.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define EBDFB84330090B2D_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xA162740)

inline static constexpr unsigned int EBDFB84330090B2D_TypeDefinitionIndex = 23961;

class EBDFB84330090B2D : public ::System::Object
{
public:
	static ::System::Int32 A8B27057BAA3CFC7(::UnityEngine::Material* B81365029BF3C26C, ::miHoYo::HYG::Dyeing::HairAssetData* F9D47E0FE53DCEE0, ::System::Int32 BA879A9D33268238, ::System::Int32 ECA37EE6E340211F, ::System::Collections::Generic::List_1<::AED694A59C911555>* A05EBBC6DEE14CD4)
	{
		return ((::System::Int32(*)(::UnityEngine::Material*, ::miHoYo::HYG::Dyeing::HairAssetData*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::AED694A59C911555>*))((::PBYTE)hIl2Cpp + EBDFB84330090B2D_A8B27057BAA3CFC7_OFFSET))(B81365029BF3C26C, F9D47E0FE53DCEE0, BA879A9D33268238, ECA37EE6E340211F, A05EBBC6DEE14CD4);
	}
};
