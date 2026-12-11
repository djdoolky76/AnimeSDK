#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

#define DEST_MATH_EIGENDATA_GETEIGENVALUE_OFFSET UNITYSDK_OFFSET(0xB33D460)
#define DEST_MATH_EIGENDATA_GETEIGENVECTOR2_OFFSET UNITYSDK_OFFSET(0xB33D250)
#define DEST_MATH_EIGENDATA_GETEIGENVECTOR3_OFFSET UNITYSDK_OFFSET(0xB33D000)
#define DEST_MATH_EIGENDATA_GETEIGENVECTOR_1_OFFSET UNITYSDK_OFFSET(0xB33CE80)
#define DEST_MATH_EIGENDATA_GETEIGENVECTOR_OFFSET UNITYSDK_OFFSET(0xB33CD10)
#define DEST_MATH_EIGENDATA_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xB33D530)
#define DEST_MATH_EIGENDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB33D540)

namespace Dest::Math
{
	inline static constexpr unsigned int EigenData_TypeDefinitionIndex = 7187;

	class EigenData : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* _diagonal; // 0x10
		::System::Object* _matrix; // 0x18
		::System::Int32 _size; // 0x20

		::System::Void _ctor(::Il2CppArray<::System::Single>* A9CF4F649A63EB78, ::System::Object* EF4AF53544376F82)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::System::Object*))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDATA__CTOR_OFFSET))(this, A9CF4F649A63EB78, EF4AF53544376F82);
		}

		::System::Void GetEigenvector(::System::Int32 A49D34EC4D431153, ::Il2CppArray<::System::Single>* BE26775B933BF3CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDATA_GETEIGENVECTOR_OFFSET))(this, A49D34EC4D431153, BE26775B933BF3CC);
		}

		::Il2CppArray<::System::Single>* GetEigenvector_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDATA_GETEIGENVECTOR_1_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::JsonGraph::MVector3 GetEigenvector3(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDATA_GETEIGENVECTOR3_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::JsonGraph::MVector2 GetEigenvector2(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDATA_GETEIGENVECTOR2_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single GetEigenvalue(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDATA_GETEIGENVALUE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_Size()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDATA_GET_SIZE_OFFSET))(this);
		}
	};
}
