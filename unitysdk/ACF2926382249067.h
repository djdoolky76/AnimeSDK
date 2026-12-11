#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F67716A4AA4F564E.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FadeBindingContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC { class FadeBinding; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define ACF2926382249067_B3D55B0E0C6F2024_OFFSET UNITYSDK_OFFSET(0xCC74290)
#define ACF2926382249067_F09846375E57B96D_OFFSET UNITYSDK_OFFSET(0xCC74390)
#define ACF2926382249067__CTOR_OFFSET UNITYSDK_OFFSET(0xCC74800)

inline static constexpr unsigned int ACF2926382249067_TypeDefinitionIndex = 15814;

class ACF2926382249067 : public ::F67716A4AA4F564E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACF2926382249067__CTOR_OFFSET))(this);
	}

	::System::Void B3D55B0E0C6F2024(::System::Int32 BA1E7E8D4408259D, ::miHoYo::HYG::UGC::Region::FadeBindingContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::UGC::Region::FadeBindingContext, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + ACF2926382249067_B3D55B0E0C6F2024_OFFSET))(this, BA1E7E8D4408259D, EFF8DE3240CAF48C, F87F79E1E9EC419D);
	}

	static ::System::Void F09846375E57B96D(::miHoYo::HYG::UGC::Region::Region* ECC32D84E96C1959, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + ACF2926382249067_F09846375E57B96D_OFFSET))(ECC32D84E96C1959, F87F79E1E9EC419D);
	}
};
