#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MaterialManagement/RendererGroupDisableSource.h"

class AB0AAF2F6338D09F;
class EB42B82D363908D4;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Text { class StringBuilder; }

#define FA8DA280F2AAAC6A_B1C08769AA756ABC_OFFSET UNITYSDK_OFFSET(0x8711A10)
#define FA8DA280F2AAAC6A_B64B48EDB7D82F36_OFFSET UNITYSDK_OFFSET(0x87120C0)
#define FA8DA280F2AAAC6A_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x87120E0)
#define FA8DA280F2AAAC6A_BEA65A620A20D9FF_OFFSET UNITYSDK_OFFSET(0x8711D60)
#define FA8DA280F2AAAC6A_E16FB6BB8028E15A_OFFSET UNITYSDK_OFFSET(0x87121F0)
#define FA8DA280F2AAAC6A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x8711960)
#define FA8DA280F2AAAC6A_FC9690F2B6178026_OFFSET UNITYSDK_OFFSET(0x8711F70)
#define FA8DA280F2AAAC6A__CTOR_OFFSET UNITYSDK_OFFSET(0x8712040)

inline static constexpr unsigned int FA8DA280F2AAAC6A_TypeDefinitionIndex = 19110;

class FA8DA280F2AAAC6A : public ::System::Object
{
public:
	::AB0AAF2F6338D09F* EFFF3142C5096B75; // 0x10
	::EB42B82D363908D4* B0AA6EAEE60D1FDC; // 0x18
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::MaterialManagement::RendererGroupDisableSource>* B15C48FFCBD24A91; // 0x20
	::System::Boolean FD2FD61A9627CCA5; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::AB0AAF2F6338D09F* A471BAB0D96D5B19, ::EB42B82D363908D4* F21611C4B3EF79CE)
	{
		return ((::System::Void(*)(::PVOID, ::AB0AAF2F6338D09F*, ::EB42B82D363908D4*))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A_F86C5D467503C278_OFFSET))(this, A471BAB0D96D5B19, F21611C4B3EF79CE);
	}

	::System::Void B1C08769AA756ABC(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A_B1C08769AA756ABC_OFFSET))(this, F6B9AE4BB8478CD7);
	}

	::System::Void BEA65A620A20D9FF(::System::Boolean B2496B24590517C5, ::miHoYo::HYG::MaterialManagement::RendererGroupDisableSource FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::MaterialManagement::RendererGroupDisableSource))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A_BEA65A620A20D9FF_OFFSET))(this, B2496B24590517C5, FF234AD3F764F6AB);
	}

	::System::Boolean B64B48EDB7D82F36()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A_B64B48EDB7D82F36_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void FC9690F2B6178026()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A_FC9690F2B6178026_OFFSET))(this);
	}

	::System::Void E16FB6BB8028E15A(::System::Boolean B2496B24590517C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FA8DA280F2AAAC6A_E16FB6BB8028E15A_OFFSET))(this, B2496B24590517C5);
	}
};
