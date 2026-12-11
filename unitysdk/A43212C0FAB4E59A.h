#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A43212C0FAB4E59A_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xCBCCBC0)
#define A43212C0FAB4E59A_FCCD77816079CAAF_OFFSET UNITYSDK_OFFSET(0xCBCCC20)
#define A43212C0FAB4E59A__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCCC10)

inline static constexpr unsigned int A43212C0FAB4E59A_TypeDefinitionIndex = 15594;

class A43212C0FAB4E59A : public ::System::Object
{
public:
	static ::A43212C0FAB4E59A** StaticGet_BB69D094D23CE0D9()
	{
		return (::A43212C0FAB4E59A**)Il2CppClass::FromTypeDefinitionIndex(A43212C0FAB4E59A_TypeDefinitionIndex)->GetStaticField(0x10078, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A43212C0FAB4E59A__CTOR_OFFSET))(this);
	}

	static ::A43212C0FAB4E59A* BF47388B863C3301()
	{
		return ((::A43212C0FAB4E59A*(*)())((::PBYTE)hIl2Cpp + A43212C0FAB4E59A_BF47388B863C3301_OFFSET))();
	}

	::miHoYo::HYG::MapCellType FCCD77816079CAAF(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MapCellType, ::System::Int32>* AA5CD776F6C2664E)
	{
		return ((::miHoYo::HYG::MapCellType(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MapCellType, ::System::Int32>*))((::PBYTE)hIl2Cpp + A43212C0FAB4E59A_FCCD77816079CAAF_OFFSET))(this, AA5CD776F6C2664E);
	}
};
