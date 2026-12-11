#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Plane.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Polygon.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::CSG::Core { class BSPTree; }

#define B1A5745817836542_A013A77C38985E86_OFFSET UNITYSDK_OFFSET(0xC8A9920)
#define B1A5745817836542_B573B6A139446234_OFFSET UNITYSDK_OFFSET(0xC8A9B80)
#define B1A5745817836542_F08EE322D965332B_OFFSET UNITYSDK_OFFSET(0xC8A9670)
#define B1A5745817836542_F25929969322D590_OFFSET UNITYSDK_OFFSET(0xC8AAC80)
#define B1A5745817836542_F36B352B5795F865_OFFSET UNITYSDK_OFFSET(0xC8AAEE0)
#define B1A5745817836542_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC8AB750)
#define B1A5745817836542_FC8CD89A1F716840_OFFSET UNITYSDK_OFFSET(0xC8AB590)
#define B1A5745817836542_FEEA149EEA2DE7E3_OFFSET UNITYSDK_OFFSET(0xC8AA4F0)
#define B1A5745817836542__CTOR_OFFSET UNITYSDK_OFFSET(0xC8AAC70)

inline static constexpr unsigned int B1A5745817836542_TypeDefinitionIndex = 14683;

class B1A5745817836542 : public ::System::Object
{
public:
	::B1A5745817836542* BBBE012C6449CAD7; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B688EE3BDA52E9E3; // 0x18
	::B1A5745817836542* AF1500D8FA78AF01; // 0x20
	::miHoYo::HYG::CSG::Core::Plane BF4336AD773DF930; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A5745817836542__CTOR_OFFSET))(this);
	}

	::System::Void F08EE322D965332B(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B4AE561A9486BB5F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*))((::PBYTE)hIl2Cpp + B1A5745817836542_F08EE322D965332B_OFFSET))(this, B4AE561A9486BB5F);
	}

	::System::Void A013A77C38985E86()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A5745817836542_A013A77C38985E86_OFFSET))(this);
	}

	::System::Void B573B6A139446234(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3, ::System::Boolean FD9E78D057433147)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B1A5745817836542_B573B6A139446234_OFFSET))(this, B49735ADF55E41C3, FD9E78D057433147);
	}

	::System::Void FEEA149EEA2DE7E3(::miHoYo::HYG::CSG::Core::Plane BF4336AD773DF930, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* E48D43C3B8CBF0CC, ::System::Boolean FD9E78D057433147)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::Plane, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B1A5745817836542_FEEA149EEA2DE7E3_OFFSET))(this, BF4336AD773DF930, E48D43C3B8CBF0CC, FD9E78D057433147);
	}

	::System::Void F25929969322D590()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A5745817836542_F25929969322D590_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* F36B352B5795F865(::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* B49735ADF55E41C3, ::System::Boolean FD9E78D057433147)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B1A5745817836542_F36B352B5795F865_OFFSET))(this, B49735ADF55E41C3, FD9E78D057433147);
	}

	::System::Void FC8CD89A1F716840(::miHoYo::HYG::CSG::Core::BSPTree* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::BSPTree*))((::PBYTE)hIl2Cpp + B1A5745817836542_FC8CD89A1F716840_OFFSET))(this, EA7DFFDE8620248D);
	}

	::B1A5745817836542* FB954081520CF0B4()
	{
		return ((::B1A5745817836542*(*)(::PVOID))((::PBYTE)hIl2Cpp + B1A5745817836542_FB954081520CF0B4_OFFSET))(this);
	}
};
