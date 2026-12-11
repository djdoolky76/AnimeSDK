#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F67716A4AA4F564E.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/FadeBindingContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC { class FadeBinding; }
namespace miHoYo::HYG::UGC::Region { class Region; }

#define E6CEE3D76CAB8490_B07E02826BC95EE6_OFFSET UNITYSDK_OFFSET(0xB62DC50)
#define E6CEE3D76CAB8490_B3D55B0E0C6F2024_OFFSET UNITYSDK_OFFSET(0xB62DF20)
#define E6CEE3D76CAB8490_E2267889BF05FA39_OFFSET UNITYSDK_OFFSET(0xB62DA90)
#define E6CEE3D76CAB8490_FBB58A83E6BC6A7A_OFFSET UNITYSDK_OFFSET(0xB62D580)
#define E6CEE3D76CAB8490__CTOR_OFFSET UNITYSDK_OFFSET(0xB62DEB0)

inline static constexpr unsigned int E6CEE3D76CAB8490_TypeDefinitionIndex = 8266;

class E6CEE3D76CAB8490 : public ::F67716A4AA4F564E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6CEE3D76CAB8490__CTOR_OFFSET))(this);
	}

	static ::System::Void FBB58A83E6BC6A7A(::miHoYo::HYG::UGC::Region::Region* B0767325A88698A8, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D, ::System::Boolean F4F96DAEC391AFAB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + E6CEE3D76CAB8490_FBB58A83E6BC6A7A_OFFSET))(B0767325A88698A8, F87F79E1E9EC419D, F4F96DAEC391AFAB);
	}

	static ::System::Void B07E02826BC95EE6(::miHoYo::HYG::UGC::Region::Region* A222199C001ABD4D, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + E6CEE3D76CAB8490_B07E02826BC95EE6_OFFSET))(A222199C001ABD4D, F87F79E1E9EC419D);
	}

	static ::System::Void E2267889BF05FA39(::miHoYo::HYG::UGC::Region::Region* B0767325A88698A8, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::Region*, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + E6CEE3D76CAB8490_E2267889BF05FA39_OFFSET))(B0767325A88698A8, F87F79E1E9EC419D);
	}

	::System::Void B3D55B0E0C6F2024(::System::Int32 BA1E7E8D4408259D, ::miHoYo::HYG::UGC::Region::FadeBindingContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>* F87F79E1E9EC419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::UGC::Region::FadeBindingContext, ::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::FadeBinding*>*))((::PBYTE)hIl2Cpp + E6CEE3D76CAB8490_B3D55B0E0C6F2024_OFFSET))(this, BA1E7E8D4408259D, EFF8DE3240CAF48C, F87F79E1E9EC419D);
	}
};
