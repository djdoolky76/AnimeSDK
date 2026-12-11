#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F67716A4AA4F564E.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FadeBindingContext.h"
#include "unitysdk/B16475C3CEB63598.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC { class FadeBinding; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define EE64B18337081F8B_B25ED854C8A11D1F_OFFSET UNITYSDK_OFFSET(0xACA9C10)
#define EE64B18337081F8B_B3D55B0E0C6F2024_OFFSET UNITYSDK_OFFSET(0xACA9AC0)
#define EE64B18337081F8B_E5B85EE6C599F817_OFFSET UNITYSDK_OFFSET(0xACAA310)
#define EE64B18337081F8B_EEB21DE371DA4517_OFFSET UNITYSDK_OFFSET(0xACA9FC0)
#define EE64B18337081F8B_FF3D40C1E00130D9_OFFSET UNITYSDK_OFFSET(0xACAA550)
#define EE64B18337081F8B__CTOR_OFFSET UNITYSDK_OFFSET(0xACAA7A0)

inline static constexpr unsigned int EE64B18337081F8B_TypeDefinitionIndex = 4816;

class EE64B18337081F8B : public ::F67716A4AA4F564E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE64B18337081F8B__CTOR_OFFSET))(this);
	}

	::System::Void B3D55B0E0C6F2024(::System::Int32 BA1E7E8D4408259D, ::miHoYo::HYG::UGC::Region::FadeBindingContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::UGC::Region::FadeBindingContext, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + EE64B18337081F8B_B3D55B0E0C6F2024_OFFSET))(this, BA1E7E8D4408259D, EFF8DE3240CAF48C, F87F79E1E9EC419D);
	}

	static ::System::Void B25ED854C8A11D1F(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::B16475C3CEB63598 BB1AB6BB60055DD1, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::B16475C3CEB63598, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + EE64B18337081F8B_B25ED854C8A11D1F_OFFSET))(A222199C001ABD4D, BB1AB6BB60055DD1, F87F79E1E9EC419D);
	}

	static ::System::Void EEB21DE371DA4517(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::B16475C3CEB63598 BB1AB6BB60055DD1, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::B16475C3CEB63598, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + EE64B18337081F8B_EEB21DE371DA4517_OFFSET))(A222199C001ABD4D, BB1AB6BB60055DD1, F87F79E1E9EC419D);
	}

	static ::System::Single FF3D40C1E00130D9()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + EE64B18337081F8B_FF3D40C1E00130D9_OFFSET))();
	}

	static ::System::Void E5B85EE6C599F817(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::B16475C3CEB63598 BB1AB6BB60055DD1, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::B16475C3CEB63598, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + EE64B18337081F8B_E5B85EE6C599F817_OFFSET))(A222199C001ABD4D, BB1AB6BB60055DD1, F87F79E1E9EC419D);
	}
};
