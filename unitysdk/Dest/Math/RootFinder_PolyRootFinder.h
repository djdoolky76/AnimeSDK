#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Dest::Math { class Polynomial; }

#define DEST_MATH_ROOTFINDER_POLYROOTFINDER_BISECTION_OFFSET UNITYSDK_OFFSET(0xB0A4CA0)
#define DEST_MATH_ROOTFINDER_POLYROOTFINDER_FIND_OFFSET UNITYSDK_OFFSET(0xB0A2F00)
#define DEST_MATH_ROOTFINDER_POLYROOTFINDER_GET_ROOTS_OFFSET UNITYSDK_OFFSET(0xB0A4C90)
#define DEST_MATH_ROOTFINDER_POLYROOTFINDER__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A2EC0)

namespace Dest::Math
{
	inline static constexpr unsigned int RootFinder_PolyRootFinder_TypeDefinitionIndex = 6142;

	class RootFinder_PolyRootFinder : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* _roots; // 0x10
		::System::Int32 _maxRoot; // 0x18
		::System::Int32 _count; // 0x1C
		::System::Single _epsilon; // 0x20

		::System::Void _ctor(::System::Single BBF52050894F2E54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_POLYROOTFINDER__CTOR_OFFSET))(this, BBF52050894F2E54);
		}

		::Il2CppArray<::System::Single>* get_Roots()
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_POLYROOTFINDER_GET_ROOTS_OFFSET))(this);
		}

		::System::Boolean Bisection(::Dest::Math::Polynomial* AE162115EB15CC12, ::System::Single F12F380D09E9B0B8, ::System::Single B02F19597312A4BA, ::System::Int32 BB005DE2F98DE661, ::System::Single& BC540AF61DCC47B7)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Polynomial*, ::System::Single, ::System::Single, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_POLYROOTFINDER_BISECTION_OFFSET))(this, AE162115EB15CC12, F12F380D09E9B0B8, B02F19597312A4BA, BB005DE2F98DE661, BC540AF61DCC47B7);
		}

		::System::Boolean Find(::Dest::Math::Polynomial* AE162115EB15CC12, ::System::Single F12F380D09E9B0B8, ::System::Single B02F19597312A4BA, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Polynomial*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_POLYROOTFINDER_FIND_OFFSET))(this, AE162115EB15CC12, F12F380D09E9B0B8, B02F19597312A4BA, BB005DE2F98DE661);
		}
	};
}
