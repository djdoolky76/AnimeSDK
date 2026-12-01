#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class PreloadObject; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMOCLKMFDHA_NCNHONPDFOC_OFFSET UNITYSDK_OFFSET(0x167ECF20)
#define KMOCLKMFDHA_NGKBJJDGNBF_OFFSET UNITYSDK_OFFSET(0x167ECFB0)

inline static constexpr unsigned int KMOCLKMFDHA_TypeDefinitionIndex = 49398;

class KMOCLKMFDHA : public ::System::Object
{
public:
	static ::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>* NCNHONPDFOC(::System::Collections::Generic::List_1<::MoleMole::PreloadObject*>* DONLJMLEOHG)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>*(*)(::System::Collections::Generic::List_1<::MoleMole::PreloadObject*>*))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_NCNHONPDFOC_OFFSET))(DONLJMLEOHG);
	}

	static ::System::Int32 NGKBJJDGNBF(::System::Collections::Generic::List_1<::MoleMole::PreloadObject*>* DONLJMLEOHG, ::System::Func_2<::MoleMole::PreloadObject*, ::System::Boolean>* CJDPLBAFDFG)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::MoleMole::PreloadObject*>*, ::System::Func_2<::MoleMole::PreloadObject*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_NGKBJJDGNBF_OFFSET))(DONLJMLEOHG, CJDPLBAFDFG);
	}
};
