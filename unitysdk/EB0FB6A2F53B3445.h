#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DependencyType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EB0FB6A2F53B3445_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xCA76B20)
#define EB0FB6A2F53B3445_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xCA76DF0)
#define EB0FB6A2F53B3445_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xCA76BD0)
#define EB0FB6A2F53B3445_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xCA76EE0)
#define EB0FB6A2F53B3445_FC788E8F12056FDD_OFFSET UNITYSDK_OFFSET(0xCA76ED0)
#define EB0FB6A2F53B3445_FD4D96739E1EEB3D_OFFSET UNITYSDK_OFFSET(0xCA76A60)
#define EB0FB6A2F53B3445__CTOR_OFFSET UNITYSDK_OFFSET(0xCA76DB0)

inline static constexpr unsigned int EB0FB6A2F53B3445_TypeDefinitionIndex = 1535;

struct alignas(8) EB0FB6A2F53B3445
{
	::System::Object* B306ABE28FEADB66; // 0x10

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Entities::DependencyType>* F89C844DF4CF5371)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Entities::DependencyType>*))((::PBYTE)hIl2Cpp + EB0FB6A2F53B3445__CTOR_OFFSET))(this, F89C844DF4CF5371);
	}

	/*
	::EB0FB6A2F53B3445 FD4D96739E1EEB3D()
	{
		return ((::EB0FB6A2F53B3445(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0FB6A2F53B3445_FD4D96739E1EEB3D_OFFSET))(this);
	}
	*/

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0FB6A2F53B3445_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0FB6A2F53B3445_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0FB6A2F53B3445_B7756E220A545CE7_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0FB6A2F53B3445_F1B304E66804104C_OFFSET))(this);
	}

	::System::Collections::Generic::KeyValuePair_2<::System::Type*, ::miHoYo::HYG::Entities::DependencyType> FC788E8F12056FDD()
	{
		return ((::System::Collections::Generic::KeyValuePair_2<::System::Type*, ::miHoYo::HYG::Entities::DependencyType>(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0FB6A2F53B3445_FC788E8F12056FDD_OFFSET))(this);
	}
};
